import rclpy
from rclpy.node import Node
from face_recognition_interfaces.srv import FaceRecognition
import face_recognition
import cv2
from ament_index_python.packages import get_package_share_directory
import os
from cv_bridge import CvBridge
import time

class FaceRecognitionService(Node):
    def __init__(self, node_name):
        super().__init__(node_name)
        self.service_ = self.create_service(FaceRecognition, "face_recognition", self.face_recognition_callback)
        self.cvbridge = CvBridge()
        self.number_of_times_to_upsample = 1
        self.mode = "hog"
        self.default_image_path = os.path.join(get_package_share_directory("face_recognition_service"), "resource/default.jpg");
        self.get_logger().info(node_name+"已启动！")

    def face_recognition_callback(self, request, response):
        if request.image.data:
            image = self.cvbridge.imgmsg_to_cv2(request.image.data)
            self.get_logger().info("传入一张有效的图片")
        else:
            image = cv2.imread(self.default_image_path)
            self.get_logger().info("使用默认图片")

        start_time = time.time()
        self.get_logger().info("开始识别图片")
        recognition_result = face_recognition.face_locations(image, self.number_of_times_to_upsample, self.mode)
        response.use_time = time.time() - start_time
        response.number = len(recognition_result)
        for top, right, bottom, left in recognition_result:
            response.top.append(top)
            response.right.append(right)
            response.bottom.append(bottom)
            response.left.append(left)

        return response

def main():
    rclpy.init()
    node = FaceRecognitionService("FaceRecognitionService")
    rclpy.spin(node)
    rclpy.shutdown()
