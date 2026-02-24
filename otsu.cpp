// otsu.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <opencv2/opencv.hpp>
#include <iostream>

using namespace cv;
using namespace std;

int main()
{

    Mat img = imread("gambar.jpg", IMREAD_GRAYSCALE);

 
    Mat hasil;
    double nilai_threshold = threshold(
        img,
        hasil,
        0,
        255,
        THRESH_BINARY | THRESH_OTSU
    );

    cout << "Nilai Threshold Otsu: " << nilai_threshold << endl;

    imshow("Citra Asli", img);
    imshow("Hasil Otsu", hasil);

    waitKey(0);
    destroyAllWindows();

    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
