

#define _WIN32_WINNT 0x0501  //0x0501 = XP   0x0410 = 98    //0x0501 = XP   0x0410 = 98  




#include "Load_All_format_ImageS_andBind.h"
 
#include <cstdio>
 
	
FIBITMAP* frimImage::GenericLoader(const char* lpszPathName, int flag)
{
    FREE_IMAGE_FORMAT fif = FIF_UNKNOWN;
 
    // check the file signature and deduce its format
    // (the second argument is currently not used by FreeImage)
    fif = FreeImage_GetFileType(lpszPathName, 0);
    if(fif == FIF_UNKNOWN) {
        // no signature ?
        // try to guess the file format from the file extension
        fif = FreeImage_GetFIFFromFilename(lpszPathName);
    }
    // check that the plugin has reading capabilities ...
    if((fif != FIF_UNKNOWN) && FreeImage_FIFSupportsReading(fif)) {
        // ok, let's load the file
        FIBITMAP *dib = FreeImage_Load(fif, lpszPathName, flag);
        // unless a bad file format, we are done !
        return dib;
    }
    return NULL;
}
 
bool frimImage::GenericWriter(FIBITMAP* dib, const char* lpszPathName, int flag)
{
    FREE_IMAGE_FORMAT fif = FIF_UNKNOWN;
    BOOL bSuccess = FALSE;
 
    if(dib) {
        // try to guess the file format from the file extension
        fif = FreeImage_GetFIFFromFilename(lpszPathName);
        if(fif != FIF_UNKNOWN ) {
            // check that the plugin has sufficient writing and export capabilities ...
            WORD bpp = FreeImage_GetBPP(dib);
            if(FreeImage_FIFSupportsWriting(fif) && FreeImage_FIFSupportsExportBPP(fif, bpp)) {
                // ok, we can save the file
                bSuccess = FreeImage_Save(fif, dib, lpszPathName, flag);
                // unless an abnormal bug, we are done !
            }
        }
    }
    return (bSuccess == TRUE) ? true : false;
}
//======================================================================================
 
frimImage::frimImage(unsigned int w, unsigned int h, unsigned char *pixels)
{
    // call this ONLY when linking with FreeImage as a static library
    #ifdef FREEIMAGE_LIB
    FreeImage_Initialise();
    #endif // FREEIMAGE_LIB
 
    width = w;
    height = h;
    bitspp = 24;//32
 
    // Allocate a 32-bit dib
    fiBitmap = FreeImage_Allocate(w, h, bitspp, FI_RGBA_RED_MASK, FI_RGBA_GREEN_MASK, FI_RGBA_BLUE_MASK);
 
    // Calculate the number of bytes per pixel (3 for 24-bit or 4 for 32-bit)
    bytespp = FreeImage_GetLine(fiBitmap) / FreeImage_GetWidth(fiBitmap);
 
    unsigned k = 0;
    for(unsigned y = 0; y < height; y++)
    {
        BYTE *bits = FreeImage_GetScanLine(fiBitmap, y);
        for(unsigned x = 0; x < width; x++)
        {
            bits[FI_RGBA_RED]   = pixels[k  ];
            bits[FI_RGBA_GREEN] = pixels[k+1];
            bits[FI_RGBA_BLUE]  = pixels[k+2];
            //bits[FI_RGBA_ALPHA] = 255;
            // jump to next pixel
            bits += bytespp;
            k = k + 3;
        }
    }
 
    colorType = FreeImage_GetColorType(fiBitmap);
    imageType = FreeImage_GetImageType(fiBitmap);
}
 
frimImage::frimImage(const char *fileName)
{
    // call this ONLY when linking with FreeImage as a static library
    #ifdef FREEIMAGE_LIB
    FreeImage_Initialise();
    #endif // FREEIMAGE_LIB
 
    if ( !LoadFromFile(fileName) )
    {
        // error handler
    }
}
 
frimImage::~frimImage()
{
    //FreeImage_Unload(fiBitmap);
 
    // call this ONLY when linking with FreeImage as a static library
    #ifdef FREEIMAGE_LIB
    FreeImage_DeInitialise();
    #endif // FREEIMAGE_LIB
}
 
bool frimImage::LoadFromFile(const char *fileName)
{
    bool bSuccess = false;
    fiBitmap = GenericLoader(fileName, 0);
 
    if (fiBitmap != NULL)
    {
        width  = FreeImage_GetWidth(fiBitmap);
        height = FreeImage_GetHeight(fiBitmap);
        bitspp    = FreeImage_GetBPP(fiBitmap);
        bytespp = FreeImage_GetLine(fiBitmap) / FreeImage_GetWidth(fiBitmap);
        colorType = FreeImage_GetColorType(fiBitmap);
        imageType = FreeImage_GetImageType(fiBitmap);
        bits = FreeImage_GetBits(fiBitmap);
        bSuccess = true;
    }
    return bSuccess;
}
 
void frimImage::AttachErrorHandler(FreeImage_OutputMessageFunction omf)
{
    FreeImage_SetOutputMessage(omf);
}
 
bool frimImage::SaveToPNG(const char *fileName)
{
    return GenericWriter(fiBitmap, fileName, PNG_DEFAULT);
}
 
bool frimImage::SaveToJPEG(const char *fileName)
{
    return GenericWriter(fiBitmap, fileName, JPEG_DEFAULT);
}
 
bool frimImage::SaveToDDS(const char *fileName)
{
    return GenericWriter(fiBitmap, fileName, DDS_DEFAULT);
}
 
bool frimImage::SaveToTARGA(const char *fileName)
{
    return GenericWriter(fiBitmap, fileName, TARGA_DEFAULT);
}
 
void frimImage::getVersion()
{
    printf(FreeImage_GetVersion());
    printf("\n");
}
 
void frimImage::getCopyrightMessage()
{
    printf(FreeImage_GetCopyrightMessage());
    printf("\n");
}