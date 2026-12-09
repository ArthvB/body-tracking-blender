#include "calculator.hpp"

#include <iostream>
#include <opencv2/core.hpp>

int main()
{
  Calculator calculator;

  int a = 10;
  int b = 20;

  int result = calculator.add(a, b);

  std::cout << "Resultat : " << result << std::endl;

  cv::Mat image(2, 2, CV_8UC1, cv::Scalar(42));
  if (image.empty() || image.at<unsigned char>(0, 0) != 42)
  {
    std::cerr << "OpenCV test failed" << std::endl;
    return 1;
  }

  std::cout << "OpenCV " << CV_VERSION << " works" << std::endl;

  return 0;
}