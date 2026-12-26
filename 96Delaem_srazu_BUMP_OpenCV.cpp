#define NO_WARN_MBCS_MFC_DEPRECATION//vs_2015
#define _WIN32_WINNT 0x0501  //0x0501 = XP   0x0410 = 98    //0x0501 = XP   0x0410 = 98  

#pragma once
#define WIN32_LEAN_AND_MEAN		// Exclude rarely-used stuff from Windows headers
#include <stdio.h>
#include <tchar.h>

///#include "CMtl_Win.h"//
//////////////////////////////////////
////#include <Magick++.h>
////#include <MagickCore/MagickCore.h>

////#include <opencv2/opencv.hpp>/////F:\OpenCV\OpenCV2.4.11\build\include\opencv2\*
#include <iostream>
//#include <fstream>

////using namespace cv;
using namespace std;
//string sDiffuse_Image_PUT;

#include "CMtl_Win.h"///это сверху в упор к void CMainWin::Delae.../class MBCS_Deprecated_MFC{
#include "FreeImage.h"

void CMainWin::Delaem_srazu_BUMP_FreeImage(CString CStDiffuse_Image_PUT)//256  //	sPUT_Diffuse_Image;
{
	////char* c = new char[CStDiffuse_Image_PUT.GetLength() + 1];
	const char* c = CStDiffuse_Image_PUT.GetString();
	FreeImage_Initialise();


	FREE_IMAGE_FORMAT fif = FreeImage_GetFileType(c, 0);

	FIBITMAP* bitmap = FreeImage_Load(fif, c, 0);
	if (!bitmap) {
		fprintf(stderr, "Failed to load image\n");
	}


	///В FreeImage нет встроенной функции для эквализации гистограммы
// Увеличиваем контраст на 30%
BOOL success = FreeImage_AdjustContrast(bitmap, 50.0);

	// Конвертируем в градации серого (8 бит)
	FIBITMAP* gray = FreeImage_ConvertToGreyscale(bitmap);
	if (!gray) {
		FreeImage_Unload(bitmap);
		fprintf(stderr, "Conversion failed\n");
	}

	// Работа с gray (ширина, высота и т.д.)
	int w = FreeImage_GetWidth(gray);
	int h = FreeImage_GetHeight(gray);

	// Сохраняем или выводимout.jpgFIF_JPEG
	FreeImage_Save(FIF_BMP, gray, "Bump.bmp");

	// Освобождаем память
	FreeImage_Unload(gray);
	FreeImage_Unload(bitmap);






///////////////////////////////////////////////////////////
//////#include <Magick++.h>
////	Magick::InitializeMagick(nullptr);
////	Magick::Image image("input.jpg");
////	////image.transformColorspace(Magick::SetColorSpace(GRAY)); // или SetColorSpace(GRAY)
////image.type(Magick::GrayscaleType);//          // или Gray
//// image.quantizeColorSpace(Magick::GRAYColorspace);
////
////	image.write("Bump.bmp");//output_gray.jpg
////	Magick::TerminateMagick();
//////////

}


void CMainWin::Delaem_srazu_BUMP_OpenCV(CString CStDiffuse_Image_PUT)//256  //	sPUT_Diffuse_Image;
{//
////
////	// cpp как конвертировать из CString в string 
////std::string sDiffuse_Image_PUT = CStDiffuse_Image_PUT.GetString();
//// // Read the imagefile
////	Mat image = imread(sDiffuse_Image_PUT);//////"Base.bmp"
////
////	// Check for failure
////	//if (image.empty())
////	//{
////	//	cout << "Could not open or find the image" << endl;
////	//	cin.get(); //wait for any key press
////	//			   ///return -1;
////	//}
////
////	//change the color image to grayscale image
////	cvtColor(image, image, COLOR_BGR2GRAY);
////
////	//equalize the histogram
////	Mat hist_equalized_image;
////	equalizeHist(image, hist_equalized_image);
////
////	//Define names of windows
////	//String windowNameOfOriginalImage = "Original Image";
////	//String windowNameOfHistogramEqualized = "Histogram Equalized Image";
////
////	// Create windows with the above names
////	//namedWindow(windowNameOfOriginalImage, WINDOW_NORMAL);
////	//namedWindow(windowNameOfHistogramEqualized, WINDOW_NORMAL);
////
////	// Show images inside created windows.
////	//imshow(windowNameOfOriginalImage, image);
////	//imshow(windowNameOfHistogramEqualized, hist_equalized_image);
////	//cvSaveImage("F:/OpenCV/2026_11_12_OpenCV005CONTRAST200/Bump.bmp", hist_equalized_image);///20260114_723.jpg
////	bool isSuccess = imwrite("Bump.bmp", hist_equalized_image); //D:/MyImage.jpgwrite the image to a file as JPEG
////	waitKey(0);
////
////	//destroyAllWindows(); //Destroy all open windows
////
////						 ///return 0;
						 //
//
}


///#include F:\OpenCV\OpenCV2.4.11\build\include;C:\Program Files %28x86%29\Windows Kits\10\Include\10.0.26100.0;%(AdditionalIncludeDirectories)

/// + for .exe  + opencv_core2411.dll   opencv_highgui2411.dll   opencv_imgproc2411.dll


//F:\OpenCV\OpenCV2.4.11\build\x86\vc12\lib; % (AdditionalLibraryDirectories)
//++++++++++++++
//glu32.lib
//GL\glut32.lib
//////////////legacy_stdio_definitions.lib  !!!!!!!
///+++
//opencv_core2411.lib
//opencv_photo2411.lib
//opencv_calib3d2411.lib
//opencv_contrib2411.lib
//opencv_features2d2411.lib
//opencv_flann2411.lib
//opencv_gpu2411.lib
//opencv_highgui2411.lib
//opencv_imgproc2411.lib
//opencv_legacy2411.lib
//opencv_ml2411.lib
//opencv_nonfree2411.lib
//opencv_objdetect2411.lib
//opencv_ocl2411.lib
//opencv_stitching2411.lib
//opencv_superres2411.lib
//opencv_ts2411.lib
//opencv_video2411.lib
//opencv_videostab2411.lib

