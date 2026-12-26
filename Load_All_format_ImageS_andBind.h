#ifndef FRIM_IMAGE_H
#define FRIM_IMAGE_H
 
#include "FreeImage.h"
 
#pragma comment(lib, "FreeImage.lib")
 







class frimImage
{
private:
    FIBITMAP *fiBitmap;
    unsigned char *bits;
    unsigned width;
    unsigned height;
    unsigned bitspp;
    unsigned bytespp;
    FREE_IMAGE_COLOR_TYPE colorType;
    FREE_IMAGE_TYPE       imageType;
 
public:
    // Constructors and Destructor
    frimImage(unsigned w, unsigned h, unsigned char *pixels);
    frimImage(const char *fileName);
    ~frimImage();
 
    bool LoadFromFile(const char *fileName);
    bool SaveToPNG(const char *fileName);
    bool SaveToJPEG(const char *fileName);
    bool SaveToDDS(const char *fileName);
    bool SaveToTARGA(const char *fileName);
    //bool SaveTo...
 
    void AttachErrorHandler(FreeImage_OutputMessageFunction omf);
 
    unsigned char* getBits() const { return bits; }
 
    unsigned getWidth()  const { return width;  }
    unsigned getHeight() const { return height; }
    unsigned getSizeOfPixelInBits()  const { return bitspp; }
    unsigned getSizeOfPixelInBytes() const { return bytespp; }
    FREE_IMAGE_COLOR_TYPE getColorType() const { return colorType; }
    FREE_IMAGE_TYPE       getImageType() const { return imageType; }
 
    static void getVersion();
    static void getCopyrightMessage();
    
private:
    FIBITMAP* GenericLoader(const char* lpszPathName, int flag);
    bool GenericWriter(FIBITMAP* dib, const char* lpszPathName, int flag);
};
 
#endif  // FRIM_IMAGE_H
