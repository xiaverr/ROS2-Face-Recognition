import rclpy
from rclpy.node import Node
from face_recognition_interfaces.srv import FaceRecognition
from PyQt5.QtWidgets import (QApplication, QMainWindow, QVBoxLayout, QHBoxLayout, 
                             QPushButton, QLabel, QFileDialog, QWidget, QMessageBox,
                             QProgressBar)
from PyQt5.QtCore import Qt, QThread, pyqtSignal
from PyQt5.QtGui import QPixmap, QImage
import sys
import threading
import os
import face_recognition
from cv_bridge import CvBridge
import cv2

class ImageUploader(QMainWindow):
    def __init__(self, node):
        super().__init__()
        self.current_image_path = None
        self.init_ui()
        self.node = node
        
    
    def init_ui(self):
        self.setWindowTitle("图片上传客户端")
        self.setGeometry(100, 100, 800, 600)
        
        # 创建中央部件
        central_widget = QWidget()
        self.setCentralWidget(central_widget)
        
        # 主布局
        main_layout = QVBoxLayout()
        
        # 按钮布局
        button_layout = QHBoxLayout()
        
        self.select_btn = QPushButton("选择图片")
        self.select_btn.clicked.connect(self.select_image)
        
        self.upload_btn = QPushButton("上传图片")
        self.upload_btn.clicked.connect(self.upload_image)
        self.upload_btn.setEnabled(False)
        
        button_layout.addWidget(self.select_btn)
        button_layout.addWidget(self.upload_btn)
        
        # 进度条
        self.progress_bar = QProgressBar()
        self.progress_bar.setVisible(False)
        
        # 图片显示区域
        image_layout = QHBoxLayout()
        
        # 原始图片显示
        original_layout = QVBoxLayout()
        original_layout.addWidget(QLabel("原始图片:"))
        self.original_image_label = QLabel()
        self.original_image_label.setAlignment(Qt.AlignCenter)
        self.original_image_label.setStyleSheet("border: 1px solid gray; min-height: 300px;")
        self.original_image_label.setText("请选择图片")
        original_layout.addWidget(self.original_image_label)
        
        # 返回图片显示
        return_layout = QVBoxLayout()
        return_layout.addWidget(QLabel("服务端返回图片:"))
        self.return_image_label = QLabel()
        self.return_image_label.setAlignment(Qt.AlignCenter)
        self.return_image_label.setStyleSheet("border: 1px solid gray; min-height: 300px;")
        self.return_image_label.setText("等待上传")
        return_layout.addWidget(self.return_image_label)
        
        image_layout.addLayout(original_layout)
        image_layout.addLayout(return_layout)
        
        # 信息显示
        self.info_label = QLabel("请选择要上传的图片")
        self.info_label.setAlignment(Qt.AlignCenter)
        
        # 添加到主布局
        main_layout.addLayout(button_layout)
        main_layout.addWidget(self.progress_bar)
        main_layout.addLayout(image_layout)
        main_layout.addWidget(self.info_label)
        
        central_widget.setLayout(main_layout)
    
    def select_image(self):
        """选择图片文件"""
        file_path, _ = QFileDialog.getOpenFileName(
            self, 
            "选择图片", 
            "", 
            "图片文件 (*.png *.jpg *.jpeg *.bmp *.gif)"
        )
        
        if file_path:
            self.current_image_path = file_path
            self.display_original_image(file_path)
            self.upload_btn.setEnabled(True)
            self.info_label.setText(f"已选择图片: {os.path.basename(file_path)}")
    
    def display_original_image(self, image_path):
        """显示原始图片"""
        pixmap = QPixmap(image_path)
        if not pixmap.isNull():
            # 缩放图片以适应显示区域
            scaled_pixmap = pixmap.scaled(350, 300, Qt.KeepAspectRatio, Qt.SmoothTransformation)
            self.original_image_label.setPixmap(scaled_pixmap)
        else:
            self.original_image_label.setText("图片加载失败")
    
    def display_return_image(self, image_url):
        """显示服务端返回的图片"""
        try:
            response = requests.get(image_url)
            if response.status_code == 200:
                image = QImage()
                image.loadFromData(response.content)
                pixmap = QPixmap.fromImage(image)
                if not pixmap.isNull():
                    scaled_pixmap = pixmap.scaled(350, 300, Qt.KeepAspectRatio, Qt.SmoothTransformation)
                    self.return_image_label.setPixmap(scaled_pixmap)
                else:
                    self.return_image_label.setText("返回图片加载失败")
            else:
                self.return_image_label.setText("获取返回图片失败")
        except Exception as e:
            self.return_image_label.setText(f"显示错误: {str(e)}")
    
    def upload_image(self):
        """上传图片"""
        self.node.send_request(self.current_image_path)

class FaceRecognitionClient(Node):
    def __init__(self, node_name):
        super().__init__(node_name)
        self.client_ = self.create_client(FaceRecognition, "face_recognition")
        self.bridge = CvBridge()

    def hand_image_callback(self, result_future):
        response = result_future.result()
        self.get_logger().info(response.number)


    def send_request(self, current_image_path):
        while rclpy.ok() and self.client_.wait_for_service(1) == False:
            self.get_logger().info(f"等待服务端上线....")

        request = FaceRecognition.Request()
        image = cv2.imread(current_image_path)
        request.image = self.bridge.cv2_to_imgmsg(image)
        self.client_.call_async(request).add_done_callback(self.hand_image_callback)


def main():
    rclpy.init()
    node = FaceRecognitionClient("FaceRecognitionClient")

    spin_thread = threading.Thread(target=rclpy.spin, args=(node,))
    spin_thread.daemon = True 
    spin_thread.start()

    app = QApplication(sys.argv)
    window = ImageUploader(node)
    window.show()
    
    # 运行Qt应用
    exit_code = app.exec_()
    
    # Qt应用退出后再关闭ROS2
    node.get_logger().info("关闭ROS2节点...")
    rclpy.shutdown()

    sys.exit(exit_code)