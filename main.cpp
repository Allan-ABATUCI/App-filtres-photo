#include <iostream>

#include <opencv2/imgproc.hpp>
#include <opencv2/imgcodecs.hpp>
#include <opencv2/highgui.hpp>



/// @brief Import images
int main(){
    std::string path = "/home/aa/Desktop/workspace/App-filtres-photo/test.jpg";
    cv::Mat image = cv::imread(path);
    imshow("Image",image);
    cv::waitKey(0);
    return 0;

}
