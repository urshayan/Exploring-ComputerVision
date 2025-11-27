#include <iostream>
#include <opencv2/opencv.hpp>


int main(int argc , char* argv[])
{

  cv::Mat img = cv::imread(argv[1] , -1);

  if(img.empty()) return -1;

  cv::namedWindow("Opening Picture!");
  cv::imshow("Picture", img);
  cv::waitKey(0);
  cv::destroyWindow("Opening Picture!");



  return 0;
}






/*
filename: A string representing the path to the image file. This can be an absolute path or a relative path to the current working directory.
flags (optional): An integer flag that specifies how the image should be loaded. Common flags include:
cv2.IMREAD_COLOR (or 1): Loads a color image. This is the default behavior. Any transparency (alpha) channel will be ignored.
cv2.IMREAD_GRAYSCALE (or 0): Loads the image as a single-channel grayscale image.
cv2.IMREAD_UNCHANGED (or -1): Loads the image as is, including any alpha channel if present.
 *
 * 
 *
 *delay = 0: The function waits indefinitely until a key is pressed.
 It then returns the ASCII value of the pressed key. 
 *
 * */
