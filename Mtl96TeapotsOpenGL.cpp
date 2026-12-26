// Microsoft Developer Studio Generated Build File, Format Version 8.00 
// en_vs_2005_pro_dvd.iso
///////#define WINVER 0x0400 
#define _WIN32_WINNT 0x0501  //0x0501 = XP   0x0410 = 98    //0x0501 = XP   0x0410 = 98  
#define NO_WARN_MBCS_MFC_DEPRECATION//vs_2015
#define _CRT_SECURE_NO_WARNINGS// no MFC only

#define _CRT_SECURE_NO_DEPRECATE
////////////////////////////
#pragma warning(disable : 4554)

// Включаем необходимые библиотеки:
#pragma comment(lib, "opengl32.lib")
#pragma comment(lib, "glu32.lib")
/////#pragma comment(lib, "glaux.lib")
	
// Наш главный хидер:
////////#include "main.h"


///////////////////////////////F:\Barra3DMMA\2026_05_19_FreeImage_JPG  добить сег надо\MtlEd2\*///////////////////////////////////
	#include "GL/glew.h"



#include "CMtl_Win.h"
#include "GL/glut.h"//непереходи на glu.h - ошибки посыпяца   ///#include <GL/glut.h>
//а так, задача выполнена - запускается без glut32.dll
#include <stdlib.h>
#include <math.h>// #include "tgaload.h"
#include <gl\glu.h>		// Header File For The GLu32 Library
//private:
/////   the source scrypting AndrewVasilivych Volodikow
/////	E-mail:  odyssey2509@yandex.ru    odyssey2509@gmail.com 
/////	S.Razina Street, 
/////	gorod Kaluga, 248002
/////	RUSSIA.







#include "GL/glut.h"

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
 
#include "Load_All_format_ImageS_andBind.h"

GLfloat rotx, roty, rotz;
int mousex=0, mousey=0;
GLfloat zpos = -3.0f;
  

GLuint textureS[11];
////GLfloat ratio = 1.0f;


int	mx,my;																// General Loops (Used For Seeking)

int	width	= 128;	//64+32+16,,,, Maze Width  (тока чётные+Must Be A Power Of 2)
int	height	= 128;	///const /Высота лабиринта (должна быть степенью двойки)

BOOL	done;															// Flag To Let Us Know When It's Done
BOOL	sp;																// Spacebar Pressed?

BYTE	r[4], g[4], b[4];												// Random Colors (4 Red, 4 Green, 4 Blue)
BYTE	*tex_data;														// Holds Our Texture Data

//GLfloat	xrot, yrot, zrot;												// Use For Rotation Of Objects

GLUquadricObj *quadric=gluNewQuadric();											// Create A Pointer To The Quadric Object
;													// The Quadric Object

 GLuint textureID;

 
 /////////  frimImage img == const char *fileName
GLuint Load_All_format_ImageS_andBind(frimImage img, bool mipmap=true)
////GLuint CreateTexture2D(frimImage img, bool mipmap=true)
{
 
    GLuint components;
    GLenum format;
 
    glPixelStorei(GL_UNPACK_ALIGNMENT, 4);
    glEnable(GL_TEXTURE_2D);
    glGenTextures(1, &textureID);
glBindTexture(GL_TEXTURE_2D, textureID);
 
    if (mipmap)
    {
        glTexParameteri(GL_TEXTURE_2D, GL_GENERATE_MIPMAP_SGIS, GL_TRUE);
        glHint(GL_GENERATE_MIPMAP_HINT_SGIS, GL_NICEST);
    }
 
    glTexEnvi(GL_TEXTURE_2D, GL_TEXTURE_ENV_MODE, GL_DECAL);
 
    if (mipmap)
    {
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR_MIPMAP_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    }
    else
    {
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    }
 
 ////  glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
 /////    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);

    switch (img.getSizeOfPixelInBytes())
    {
    case 1:
        components = GL_LUMINANCE;
        format = GL_LUMINANCE;
        break;
 
    case 3:
       components = GL_RGB;    //     components = GL_INTENSITY;

        format = GL_BGR;//AfxMessageBox("и вылет после");
        break;
 
    case 4:
        components = GL_RGBA;
        format = GL_BGRA;
        break;
    }
 
  //  if (mipmap)
  //   //////   gluBuild2DMipmaps(GL_TEXTURE_2D, components, img.getWidth(), img.getHeight(), format, GL_UNSIGNED_BYTE, img.getBits());
  //else{//	MessageBox(NULL, "Failed .","ERROR", MB_OK | MB_ICONEXCLAMATION);






	glTexImage2D(GL_TEXTURE_2D, 0, components, img.getWidth(), img.getHeight(), 0, format, GL_UNSIGNED_BYTE, img.getBits());

  //} 

 /*         СЕРАЯ ТЕКСТУРА )))  САМА!!   
        glTexImage2D(GL_TEXTURE_2D, 0, GL_LUMINANCE,///    GL_LUMINANCE ДЛЯ БЛИКА
			img.getWidth(), img.getHeight(),
			0, GL_BGR, GL_UNSIGNED_BYTE, img.getBits());


 PixelFormat */
//#define GL_COLOR_INDEX                    0x1900
//#define GL_STENCIL_INDEX                  0x1901
//#define GL_DEPTH_COMPONENT                0x1902
//#define GL_RED                            0x1903
//#define GL_GREEN                          0x1904
//#define GL_BLUE                           0x1905
//#define                           0x1906
//#define GL_RGB                            0x1907
//#define GL_RGBA                           0x1908
//#define GL_LUMINANCE                      0x1909
//#define           GL_LUMINANCE_ALPHA      0x190A
//
//
//
//





    return textureID;
}
 
 
//////////////////////////////////////////////////



#include <iostream>
#include <fstream>                  // ofstream

using namespace std;



//CЮДА из AVVldkff_MtlEd2_DrawDiffuse копию надоть
// и пусть эт шарик ОТДЕЛЬНО имеет алгоритм нарисовки А ТО
//Я УЖЕ ПУТАЮСЬ Во всяких if().......!!!
void CMainWin::NEW_DrawDiffuseCopy2026_SfereMap()
{//0000000000000000000000000000000000
	
///cм строку 888  +311	
	//if(  iNOMER_3D_OKNA  ==2){// Update Our Texture... This Is The Key To The Programs Speed... Much Faster Than Rebuilding The Texture Each Time
	

	//}
}//--------------------------------------------------



///////////////////////////////////////
void CMainWin::AVVldkff_MtlEd2_DrawDiffuse()
{	

glPushMatrix ( );
 	             
			  				
Rotate_YR=Rotate_YR+0.20 ;
	   	glRotatef (Rotate_YR,0,1.0 ,   0 );//
		glRotatef (Rotate_YR,1.0,0 ,   0 );//
		glRotatef (Rotate_YR,0,0 ,   1.0  );//

	
		glScalef(200*0.1,//	2000*0.1,
		200*0.1,200*0.1);//если не стретч то шкалируем все 3 при движ левой кнопки
	  	 

////00000000000000000000 "Bryce3D.tga" 0000000000000000000000000000000000000
	//иначе

//
/////		if (iReloadMap	> 38 * 10)//  
//	if ( iReloadMap	> 200)// *10  
//	{  // AfxMessageBox(sPUT_Diffuse_Image);///"r"
//		iReloadMap= 0  ;		 
//	bTEXTURES_zagruzily=  FALSE ; // 
//	LoadMtlSelObj_odyssey2509gmail();
//	}
//
//

/////////////////////////////////////////////////////////////////////////////////////////




/////////////////////////////////////////////////////////////////////////////////////////
			
			if ( !bTEXTURES_zagruzily	 )//  *10
			//AfxMessageBox(sPUT_Diffuse_Image);		 грузим текстуру
			{  // AfxMessageBox(sPUT_Diffuse_Image);///

				FILE *File=NULL;          // ?????? ?????
				File=fopen(sPUT_Diffuse_Image,"r"); // ???????? ?????????? ?? ????
				if (File)                 // ???? ???????????
				{
				fclose(File);            // ??????? ????
				b_Mtl_jpg_na_meste=1;
				}
				else{ b_Mtl_jpg_na_meste=0;

						sTEMP="Diffuse_Image NOT FOUND ";///PUT_= 

						sTEMP=sTEMP+sPUT_Diffuse_Image;
				
						 m_SelectComboBox.ResetContent(  ); //Clear
						 m_SelectComboBox.AddString( sTEMP ); 
						  m_SelectComboBox.SetCurSel(0);// 

						  sTEMP = sTEMP + sPUT_Diffuse_Image;
 //  раз ненашли - грузим наши горы
 textureS[0] = Load_All_format_ImageS_andBind("Mtl_default.BMP");//re2D(img);//"snap.jpg"





				}


				if ( b_Mtl_jpg_na_meste	)//b_Mtl_defaultBMP_na_meste  *10
				{ 
				
char* p_chPUT_Diffuse_Image = sPUT_Diffuse_Image.GetBuffer(255);//
		//с переводом в чар тож было веселооооо

		/////char* p_chDiffuse_Image  =sPUT_Diffuse_Image;//с переводом в чар тож было веселооооо
		////////  frimImage img == const char *fileName
textureS[0] =  Load_All_format_ImageS_andBind(p_chPUT_Diffuse_Image);//re2D(img);//"snap.jpg"
		/////CreateTexture2D == FreeImage_Load++
		//////-----------------FreeImage---------------------------------------


Delaem_srazu_BUMP_FreeImage(sPUT_Diffuse_Image);//256 

 ///Delaem_srazu_BUMP_OpenCV(sPUT_Diffuse_Image);//256  //CString	sPUT_Diffuse_Image;
cBumpMain.bLOAD_BUMPtexturs = 0;///
				}
		 		bTEXTURES_zagruzily= TRUE  ; // FALSE
			}
	glBindTexture(GL_TEXTURE_2D, textureS[0]);///указать эту текст текущей!!


/*

	//ДЛЯ РЕНДЕРА   		   
			glTexParameterf(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR ); 
			glTexParameterf(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR ); 

	*/
			


 ///////////////
 glEnable(GL_AUTO_NORMAL);
 glEnable(GL_TEXTURE_2D);
 glEnable(GL_LIGHTING);


/////////////////////////////////////////////////000000000
///2026_11_13_MtlEd2Lesson42_Razkomentirovano


/*
// 5. Отключаем после отрисовки (по необходимости)
glDisable(GL_TEXTURE_GEN_S);
glDisable(GL_TEXTURE_GEN_T);

/////
*/
if(iNOMER_3D_OKNA!=2)//диффузе шаремап
{
//МЕШАЕТ ШАРООБРАЗНОМУ НАЛОЖЕНИЮ 
	glEnable(GL_TEXTURE_GEN_S);	  // ГЛОБАЛ КООРД
	glEnable(GL_TEXTURE_GEN_T);// ГЛОБАЛ КООРД
	glTexGeni(GL_S, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);
	glTexGeni(GL_T, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);   
	static double s_coeffs[] = {1,// шкале по Х
	0 ,//сдвиг низа вправо по Х
	0,//скос т е ротате по Z
	1};
	///	glTexGeni(GL_S, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);
	glTexGendv(GL_S, GL_EYE_PLANE, s_coeffs); //
	static double t_coeffs[] = {0,//бевел по Y
	1,//масштаб по Z
	0 ,//скос-ротате по Х
	1};//**********
	///	glTexGeni(GL_T, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);   
	glTexGendv(GL_T,GL_EYE_PLANE, t_coeffs); // 
}

if(iNOMER_3D_OKNA==2)//диффузе SPHERE_MAP=Mirror
{
	
// 2. Включаем генерацию текстурных координат для S и T
glTexGeni(GL_S, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);
glTexGeni(GL_T, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);/////GL_SPHERE_MAP

// 3. Активируем режим генерации
glEnable(GL_TEXTURE_GEN_S);
glEnable(GL_TEXTURE_GEN_T);



}

/* TextureGenMode
#define GL_EYE_LINEAR                     0x2400
#define GL_OBJECT_LINEAR                  0x2401
#define GL_SPHERE_MAP                     0x2402
 */
/* TextureGenParameter 
#define GL_TEXTURE_GEN_MODE               0x2500
#define GL_OBJECT_PLANE                   0x2501
#define GL_EYE_PLANE      
*/

/* TextureCoordName 
#define GL_S                              0x2000
#define GL_T                              0x2001
#define GL_R                              0x2002
#define GL_Q                              0x2003
*/
//
//Обзор от ИИ
//
//Плюсы и минусы
//
//• Плюсы: Очень дешевый по ресурсам способ сделать примитивное отражение (хром, металл) без сложных шейдеров.
//• Минусы: Устарел (в современных версиях OpenGL через фиксированный конвейер glTexGen не используется, его заменяют кубические текстуры — Cube Maps в шейдерах), искажает картинку при сильном повороте камеры или объекта.
//
//GL_OBJECT_LINEAR — это константа в устаревшем графическом API OpenGL (Fixed-Function Pipeline), которая задаёт режим автоматической генерации текстурных координат на основе локальных (объектных) координат вершины.
//Когда этот режим активен, текстура «привязывается» непосредственно к геометрии самого 3D-объекта, поэтому она перемещается, вращается и масштабируется вместе с ним.
//
//Принцип работы
//
//OpenGL вычисляет текстурную координату (s, t, r или q) с помощью скалярного произведения координат вершины до применения матриц трансформации (\(x_o, y_o, z_o, w_o\)) и заданных коэффициентов плоскости (p?, p?, p?, p?):
//\(g=p_{1}x_{o}+p_{2}y_{o}+p_{3}z_{o}+p_{4}w_{o}\)
//• Локальная привязка. Расчёт происходит до умножения на матрицу GL_MODELVIEW, поэтому изменение положения объекта в мире не влияет на положение текстуры на его поверхности.
//• Задание плоскости. Коэффициенты \(p_1 \dots p_4\) передаются через функцию glTexGenfv с параметром GL_OBJECT_PLANE.
//
//Пример использования в C/C++
//
//Ниже приведён базовый код для автоматического наложения текстуры вдоль осей X и Y объекта:

////////////////////////////////////////////---------			  
	 

		//////а вот здесь мы делаем
	
				glPolygonMode ( GL_FRONT_AND_BACK,GL_FILL  );//GL_POINT
			
			glEnable(GL_NORMALIZE); 
 
			 

glPopMatrix();//если их сократить то шарик изчезнет... паачииму?????

////////////////////////////////////////////////////////////////////

						glEnable(GL_COLOR_MATERIAL);//ИНАЧЕ ЧАЙНИК БЕЛЫЙ
					glEnable(GL_LIGHTING);
							glPolygonMode ( GL_FRONT_AND_BACK,GL_FILL  );//GL_POINT



int 	i_diffus  =cSpin_diffus_level.GetPos();
		f_diffus = static_cast<float>(i_diffus);//cюда с бутона
f_diffus = f_diffus/100;



	if(bDiffuseLaer){
			GLfloat fSpecular[] = { 0, 0, 0, 1.0 };
			glMaterialfv(GL_FRONT_AND_BACK, GL_SPECULAR, fSpecular);

					GLfloat diffusa[] = { 0.5, 0.5, 0.5, 1.0 };//2222--0000000000000000


glColor3d(f_diffusR * f_diffus ,f_diffusG* f_diffus,f_diffusB* f_diffus);//+++++
		glMaterialfv(GL_FRONT, GL_DIFFUSE, diffusa);

		  


	}




//////////
int Spin_Bump  =cSpin_Bump.GetPos();
//AfxMessageBox(_T(Spin_Bump));//
fTEMP = static_cast<float>(Spin_Bump);//cюда с бутона
cBumpMain.CBump_fBump_1f =fTEMP/100;//cюда с бутона


if (cBumpMain.bDiffuse_on_BUMPcube) {//               
			
		 cBumpMain.CBump_fBump_1f 	= -cBumpMain.CBump_fBump_1f 	;////  -0.014f==100	// 0.55==0.007
//////////////////-CBump_fMAX_EMBOSS/
			}

///////////CBump_fMAX_EMBOSS



	

	if(bSpecularLaer){
	glColor4f(0,0,0,//цвет шарика//0.1,0.3,0.35
	1	);//  прозрачность= 1-непрозр  0.5-среднепрозр  0-прозрачен

		///////////////////////iSHININES
		int iSHININES  =cSpin_SpecularColor.GetPos();
		fSpecularColor = static_cast<float>(iSHININES);//cюда с бутона
		fSpecularColor =fSpecularColor/100;//cюда с бутона


		iSHININES  =cSpin_SpecularRegion.GetPos();
		fSHININES = static_cast<float>(iSHININES);//cюда с бутона
	GLfloat	 fSpecular[] = //  
		{  fSpecularColor ,	fSpecularColor ,	fSpecularColor , 	1.0	 }; // 	0,	0, 0, 	1.0	
		glMaterialfv(GL_FRONT_AND_BACK, GL_SPECULAR, fSpecular);
		glMaterialf(GL_FRONT_AND_BACK, GL_SHININESS, fSHININES	); //100=максимум иначе глюк и всё белое
		//РЕКОМЕНД = 55    //см LW
		//больше цифра =99 МЕНЬШЕ ПЛОЩАДЬ бликА
		//без спекуляра - неработает

	}








//////0000000000000000000000000002026_01_25  Opasity gl Blending000000000000000000000000000000000
					// а то шарик муарит ужасно
					glDisable(GL_BLEND);
					glDisable(GL_POINT_SMOOTH);
					glDisable(GL_LINE_SMOOTH);
					glDisable(GL_POLYGON_SMOOTH);
					// а то шарик муарит ужасно





///////////////////////GL_EMISSION////////////000000000000000000000000

 
	if(bAllLaers){
	
		glEnable(GL_ALPHA_TEST);
		glEnable(GL_BLEND);
		glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

	
		int iOpasity_level   =cSpin_Opasity_level.GetPos();
		 fOpasity_level=static_cast<float>(iOpasity_level) ;//из инт во флоат
		fOpasity_level=fOpasity_level/100 ;

glColor4f(f_diffusR * f_diffus ,f_diffusG* f_diffus,f_diffusB* f_diffus,//цвет шарика//0.1,0.3,0.35
		fOpasity_level	);//  прозрачность= 1-непрозр  0.5-среднепрозр  0-прозрачен


	///////////////////////GL_EMISSION////////////000000000000000000000000

			int iEmission_so_spina  =cSpin_Illumination_level.GetPos();
		 fEmission_so_spina = static_cast<float>(iEmission_so_spina);//cюда с бутона
		 fEmission_so_spina =fEmission_so_spina /100 ;

		GLfloat fEmission4Color[4] ;
		fEmission4Color[0] =  fEmission_so_spina;//reeed
		fEmission4Color[1] = fEmission_so_spina;//griin
		fEmission4Color[2] =  fEmission_so_spina;//Bluu
		glMaterialfv(GL_FRONT, GL_EMISSION, fEmission4Color);
	////////   как выкл эту эмиссию?? - она дальше на кубики пошлаааааааааааа
	/////////--------------------GL_EMISSION-------------------------------------
	}

	




				glEnable(GL_CULL_FACE);
				glCullFace(GL_BACK);  //GL_FRONT

 	               

	GLUquadricObj* m_qObj;
	
	m_qObj = gluNewQuadric();
		gluSphere(m_qObj, 25.0f, iPoligon_in_gluSphere, iPoligon_in_gluSphere);

	
//////000000000000000000fSHININES000000000000000000000000000


	if(bAllLaers){//fSHININES второй проход для блика
		glEnable(GL_BLEND);
		glBlendFunc ( GL_ONE, GL_ONE );	  

		glClear(  GL_DEPTH_BUFFER_BIT );//GL_STENCIL_BUFFER_BIT   GL_COLOR_BUFFER_BIT|
	


		glColor4f(0,0,0,//цвет шарика//0.1,0.3,0.35
		1	);//  прозрачность= 1-непрозр  0.5-среднепрозр  0-прозрачен

		///////////////////////iSHININES
		 iSHININES  =cSpin_SpecularColor.GetPos();
		fSpecularColor = static_cast<float>(iSHININES);//cюда с бутона
		fSpecularColor =fSpecularColor/100;//cюда с бутона


		iSHININES  =cSpin_SpecularRegion.GetPos();
		fSHININES = static_cast<float>(iSHININES);//cюда с бутона
		GLfloat fSpecular[] = //  
		{  fSpecularColor ,	fSpecularColor ,	fSpecularColor , 	1.0	 }; // 	0,	0, 0, 	1.0	
		glMaterialfv(GL_FRONT_AND_BACK, GL_SPECULAR, fSpecular);
		glMaterialf(GL_FRONT_AND_BACK, GL_SHININESS, fSHININES	); //100=максимум иначе глюк и всё белое




		gluSphere(m_qObj, 25.0f, iPoligon_in_gluSphere, iPoligon_in_gluSphere);


		glDisable(GL_BLEND);
	}




//////////-----------------fSHININES---------------------------
bSpecularLaer=0;
bDiffuseLaer=0;
bAllLaers=0;


      // СУСЛИКА(матрицу) видиш???  а она есть!! :))))))
		glTexGeni(GL_S, GL_TEXTURE_GEN_MODE, GL_SPHERE_MAP);
		glTexGeni(GL_T, GL_TEXTURE_GEN_MODE, GL_SPHERE_MAP);  
	

/////////////////////////GL_EMISSION////////////000000000000000000000000
////////    выкл эту эмиссию /для кубиков
	GLfloat fEmission4Color[4] ;
	fEmission4Color[0] =  0;//reeed
	fEmission4Color[1] = 0;//griin
	fEmission4Color[2] =  0;//Bluu
	glMaterialfv(GL_FRONT, GL_EMISSION, fEmission4Color);
/////////--------------------GL_EMISSION-------------------------------------



	glDisable(GL_BLEND);


/////   the source scrypting Andrew V. Volodikow
/////	E-mail:  odyssey2509@yandex.ru    odyssey2509@gmail.com 
/////	S.Razina Street, 
/////	gorod Kaluga, 248002
/////	RUSSIA.







					//Сглаживание/для кубиков включается так
					glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
					glEnable(GL_BLEND);




////////////////////////////	E-mail:  odyssey2509@gmail.com  
////	S.Razina Street, 
////	gorod Kaluga, 248002
/////	RUSSIA.
///////////////////////////////////////




/*GL_POLYGON_SMOOTH---------убрал изза 2026_11_26_Bump  GOLD CUBE - КАКАВА КРАСАТА !)))

// Сглаживание полигонов    
					glEnable(GL_POLYGON_SMOOTH);
					glHint(GL_POLYGON_SMOOTH_HINT, GL_NICEST);
					// Сглаживание линий
					glEnable(GL_LINE_SMOOTH);               
					glHint(GL_LINE_SMOOTH_HINT, GL_NICEST);
 		glHint(GL_POLYGON_SMOOTH_HINT, GL_FASTEST); 
					glEnable(GL_POLYGON_SMOOTH);
					glEnable( GL_DEPTH_TEST ); 
	*/






glPopMatrix();

}

/////////------------------------2026_01_25  Opasity gl Blending-----------------------------------------------






















//////////0000000000000000000002026_11_29_CheckImage_glDrawPixels\+WinMain+glut32  KovacsD\*00000000000000000000000000000000000000000000000
#define checkImageWidth 176///////64  эти нетрож а то квадратики - кусками ((
#define checkImageHeight 176/////64
	GLubyte checkImage[checkImageHeight][checkImageWidth][3];
	//////////////////////////////////////////////////////
	static GLdouble zoomFactor = 5.0;
	//static GLint height;


	void makeCheckImage(void)
	{
		int i, j, c;

		for (i = 0; i < checkImageHeight; i++) {
			for (j = 0; j < checkImageWidth; j++) {
				c = ((((i & 0x8) == 0) ^ ((j & 0x8)) == 0)) * 255;///
				checkImage[i][j][0] = (GLubyte)c;
				checkImage[i][j][1] = (GLubyte)c;
				checkImage[i][j][2] = (GLubyte)c;
			}
		}
	}
	////////////


void CMainWin::Malevi4_pod_CheckImage()
{
	/*
glPushMatrix ( );
 		glTranslated( 50,	-50,-100	);
	  glBr_PrimitivSolidCube(50);
glPopMatrix();
*/

	//glBegin (GL_QUADS);
	//	glNormal3f(0.0, 0.0, -1.0 );
	//	glVertex3f (-55, 55, 0);
	//	glVertex3f (55, 55,0);
	//	glVertex3f (55, -55,0);
	//	glVertex3f (-55, -55,0);
	//glEnd();


}

void CMainWin::MtlEd2ObDrw_CheckImage_from_https_real_mtak_hu_136611_1_KovacsD_Lehel_Szamitogepes_grafika_2021_pdf ()
{
	
//	glClearColor(0.0, 0.0, 0.0, 0.0);//222222 чёрный = жёстка както - оставим тёмносерый


						//glColor3i(0.25, 0.5, 0.25);
	//glClearColor(0.2, 0.2, 0.2, 0.0);//22222222222222222222222222222222222222222
					///---	glShadeModel(GL_FLAT);


		Malevi4_pod_CheckImage();

						makeCheckImage();
						glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
						//}





/// белый тож как чёрный = жжёсткоооо ((  закоментю пока  - пока без белого
/// белый цвет на чекподкладке ЗАДАЁТ СЕРАЯ ТЕКСТУРА С КУБА
/// или если куб убрать - будет цветной белый - тк диффузе будет задавать белый .
		//	glDisable(GL_TEXTURE_2D);/// 2026_11_29_  а то CheckImage_бел цвет гуляет
///симпатишно *плавает* яркость ))   вот и пущай остаётся закомментирована эт строка.




						//void display() {

						glClear(GL_COLOR_BUFFER_BIT);
						///
						glRasterPos2i(-37,-31);///правиш одно - др уехало ??? эт кааак?


						//glPixelZoom(zoomFactor, zoomFactor);
glDrawPixels(checkImageWidth, checkImageHeight, GL_RGB,GL_UNSIGNED_BYTE, checkImage);///////////GL_UNSIGNED_BYTE
			//glPixelTransferi(GL_MAP_COLOR, 1);//использоваь карту


						//static GLint screeny;
						//screeny = height - (GLint) y;
						//glRasterPos2i (x, screeny);
						//glCopyPixels(0, 0, checkImageWidth, checkImageHeight,GL_COLOR);

		AVVldkff_MtlEd2_DrawDiffuse();

}


void CMainWin::MtlEd2ObDrw()
{	


		//В заключение, добавлю, что если вы поменяете местами создание цилиндра и сферы,
		//то никакого эффекта прозрачности не увидите. Это не баг, а фича - так задумано.
		//Секрет прост: вы должны сначала рисовать дальние объекты, а потом ближние.

glPushMatrix ( );
glPopMatrix();



		if(iNOMER_3D_OKNA!=2  ){

					glPushMatrix ( );

					glColor3d(0.75,0,0.75);//--0000000000000000

					glTranslated( 0,	0,-100	);
					glBr_PrimitivSolidCube(50);
					glPopMatrix();

					glPushMatrix ( );

					glColor3d( 0,0.75,0.75);//--0000000000000000


					glTranslated( -50,	-50,-100	);
					glBr_PrimitivSolidCube(50);
					glPopMatrix();
					glColor3d( 0,0.75,0);//--0000000000000000

					glPushMatrix ( );
					glTranslated( 50,	-50,-100	);
					glBr_PrimitivSolidCube(50);
					glPopMatrix();

		}

            AVVldkff_MtlEd2_DrawDiffuse()	; 





}
//////////////////////////////////////////////////////////////////

void CMainWin::glBr_PrimitivSolidCube(float size)
{   
	size=size*0.5;

	glBegin (GL_QUADS);
		glNormal3f(0.0, 0.0, 1.0 );
		glVertex3f (1.0*size, 1.0*size, 1.0*size);
		glVertex3f (-1.0*size, 1.0*size, 1.0*size);
		glVertex3f (-1.0*size, -1.0*size, 1.0*size);
		glVertex3f (1.0*size, -1.0*size, 1.0*size);
	glEnd();

	glBegin (GL_QUADS);
		glNormal3f(0.0, 0.0, -1.0 );
		glVertex3f (1.0*size, 1.0*size, -1.0*size);
		glVertex3f (1.0*size, -1.0*size, -1.0*size);
		glVertex3f (-1.0*size, -1.0*size, -1.0*size);
		glVertex3f (-1.0*size, 1.0*size, -1.0*size);
	glEnd();

	glBegin (GL_QUADS);
		glNormal3f(-1.0 , 0.0, 0.0);
		glVertex3f (-1.0*size, 1.0*size, 1.0*size);
		glVertex3f (-1.0*size, 1.0*size, -1.0*size);
		glVertex3f (-1.0*size, -1.0*size, -1.0*size);
		glVertex3f (-1.0*size, -1.0*size, 1.0*size);
	glEnd();

	glBegin (GL_QUADS);
		glNormal3f(1.0 , 0.0, 0.0);
		glVertex3f (1.0*size, 1.0*size, 1.0*size);
		glVertex3f (1.0*size, -1.0*size, 1.0*size);
		glVertex3f (1.0*size, -1.0*size, -1.0*size);
		glVertex3f (1.0*size, 1.0*size, -1.0*size);
	glEnd();

	glBegin (GL_QUADS);
		glNormal3f(0.0, 1.0 , 0.0);
		glVertex3f (-1.0*size, 1.0*size, -1.0*size);
		glVertex3f (-1.0*size, 1.0*size, 1.0*size);
		glVertex3f (1.0*size, 1.0*size, 1.0*size);
		glVertex3f (1.0*size, 1.0*size, -1.0*size);
	glEnd();

	glBegin(GL_QUADS);
		glNormal3f(0.0, -1.0 , 0.0);
		glVertex3f (-1.0*size, -1.0*size, -1.0*size);
		glVertex3f (1.0*size, -1.0*size, -1.0*size);
		glVertex3f (1.0*size, -1.0*size, 1.0*size);
		glVertex3f (-1.0*size, -1.0*size, 1.0*size);
	glEnd();
}
/////////////////////////////////////

void CMainWin::DrawOpenGL_2_sferaSPHERE_MAP_OK()//DrawSphere
{

	//GetClientRect(cr);
		   

	GLfloat light_intensity[4]  ;

  	GLfloat light_position[4]  ;

//00000000000GL_LIGHT0000000
	 	light_intensity[0] =  1;//обязательно float
	light_intensity[1] =    1  ;//обязательно float
	light_intensity[2] =  1;//обязательно float
	light_intensity[3] =  1;//обязательно float
	light_position[0] =  -88;//обязательно float
	light_position[1] =    88  ;//обязательно float
	light_position[2] =  88;//обязательно float
	light_position[3] =  1;//обязательно float
glEnable(GL_LIGHTING);// glDisable(GL_LIGHTING);	
glEnable(GL_LIGHT0);
 glLightfv(GL_LIGHT0, GL_DIFFUSE,  light_intensity );






					 light_position[0] =  -55;//обязательно float
		 light_position[1] =    5  ;//обязательно float
		 light_position[2] =  100;//обязательно float
			 light_position[3] =  0;//обязательно float


 
	 	glLightfv(GL_LIGHT0, GL_POSITION, light_position);
//	Если значение компоненты w равно 0.0, то источник
//считается бесконечно удаленным и при расчете освещенности
//учитывается только направление на точку (x,y,z), в 
//противном случае считается, что
//источник расположен в точке (x,y,z,w). 



/////////////////////////////////////////////////////////////////////////////
/// цвет фона окна			   	  
	
		  glEnable(GL_DEPTH_TEST);
  glClear(GL_COLOR_BUFFER_BIT|GL_DEPTH_BUFFER_BIT|GL_STENCIL_BUFFER_BIT);


///////////////////////////////////////////////////////////////////////////////////
///////		  Perspective VIEW	1  = сумма мтл	  00000000000000000000000000000000
 	 
//////		  Perspective VIEW	1	  ---------------------------
////////////////////////////////////////////

	
/////////////////////////////////////////////////////////
///////		  Perspective VIEW	2	  00000000000000000000000000000000
 	
  


		glViewport   ( 260,		// левOpenGL-от лева
		iNIZ_KRAY_OKNA-270,  //   низOpenGL-от низ
	     200    , // правOpenGL	-от левOpenGLа//
	 200);//  верхOpenGL-от низOpenGLа///
	 	 
		 	  	  
			glMatrixMode(GL_PROJECTION);
     glLoadIdentity( );//

	    gluPerspective (44  ,//градусы45
        1.0,//приплюснутость
	   1.0,//обрезка
	   1111.0 );//обрезка


					glMatrixMode(GL_MODELVIEW);

	  
glPushMatrix();





	   	glTranslated( 0,	0,-100	);
	glRotatef (11 ,1.0,0 ,   0.0 );//lmousx
	glRotatef (0 ,1.0,0 ,   0.0 );//lmousx

	glRotatef (11  , 0, 1.0, 0.0 );//lmousx





///////////////////////////////////////////////////////////////



//++++++++++++0000000000002026_11_12_Lesson42_SfereMap_gluQuadricTexture

tex_data=new BYTE[width*height*3];									// Allocate Space For Our Texture

															// Call Reset To Build Our Initial Texture, Etc.

// Update Our Texture... This Is The Key To The Programs Speed... Much Faster Than Rebuilding The Texture Each Time
///Обновите нашу текстуру... Это ключ к повышению скорости работы программы...
///	Так гораздо быстрее, чем каждый раз заново создавать текстуру
///glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, width, height, GL_RGB, GL_UNSIGNED_BYTE, tex_data);

// Start Of User Initialization

								// Enable Light0 (Default GL Light)

// Start Of User Initialization

	glClearColor (0.0f, 0.0f, 0.0f, 0.0f);								// Black Background
	glClearDepth (1.0f);												// Depth Buffer Setup

	glDepthFunc (GL_LEQUAL);											// The Type Of Depth Testing
	glEnable (GL_DEPTH_TEST);											// Enable Depth Testing

	glEnable(GL_COLOR_MATERIAL);										// Enable Color Material (Allows Us To Tint Textures)

	glEnable(GL_TEXTURE_2D);	
	

		///Initialize //Enable Texture Mapping
		//BYTE	*tex_data;														// Holds Our Texture Data
		//GLUquadricObj *quadric;	
		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP);
		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP);
		glTexParameterf(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR); 
///glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, width, height, 0,GL_RGB, GL_UNSIGNED_BYTE, tex_data);
	
		
		
		
		
		
		
		quadric=gluNewQuadric();											// Create A Pointer To The Quadric Object
		gluQuadricNormals(quadric, GLU_SMOOTH);	/// Create Smooth Normals 
		gluQuadricTexture(quadric, GL_TRUE);///	// Create Texture Coords
		///void Draw (void){	gluSphere(quadric,4.0f,32,32);	,,,,,,+++++
	


	glEnable(GL_LIGHT0);	
//+++++++----------------------2026_11_12_Lesson42_SfereMap_gluQuadricTexture

///MtlEd2ObDrw(); Draw ();	
glEnable(GL_LIGHTING);										// Enable Lighting
///	gluSphere(quadric,24.0f,16,16);								// Draw A Sphere
gluSphere(quadric,25.0f,32,32);								// Draw A Sphere
			glDisable(GL_LIGHTING);			
/////	DrawSphere();

	



	glPopMatrix();	  

			

///////		  Perspective VIEW	2	  ---------------------------
/////////////////////////////////////////////////////////

		



////////////////////////////////////////////////////////////
///////		  Perspective VIEW	3	  00000000000000000000000000000000
 	 

/////////------------------------2026_01_25  Opasity gl Blending-----------------------------------------------

glPopMatrix();
		

/////		  Perspective VIEW	3	  ---------------------------
//////////////////////////////////////////////////////////////

	 

	glPopMatrix();	  

	
	 
}


/////////////////////////////////////////

void CMainWin::DrawOpenGL_1_i_3_CFEPbl()//DrawSphere
{

	GetClientRect(cr);
		   

	GLfloat light_intensity[4]  ;

  	GLfloat light_position[4]  ;

//00000000000GL_LIGHT0000000
	 	light_intensity[0] =  iSet_light_intensity;//обязательно float
	light_intensity[1] =    iSet_light_intensity  ;//обязательно float
	light_intensity[2] =  iSet_light_intensity;//обязательно float
	light_intensity[3] =  iSet_light_intensity;//обязательно float
	light_position[0] =  -88;//обязательно float
	light_position[1] =    88  ;//обязательно float
	light_position[2] =  88;//обязательно float
	light_position[3] =  1;//обязательно float
glEnable(GL_LIGHTING);// glDisable(GL_LIGHTING);	
glEnable(GL_LIGHT0);
 glLightfv(GL_LIGHT0, GL_DIFFUSE,  light_intensity );






					 light_position[0] =  -55;//обязательно float
		 light_position[1] =    5  ;//обязательно float
		 light_position[2] =  100;//обязательно float
			 light_position[3] =  0;//обязательно float


 
	 	glLightfv(GL_LIGHT0, GL_POSITION, light_position);
//	Если значение компоненты w равно 0.0, то источник
//считается бесконечно удаленным и при расчете освещенности
//учитывается только направление на точку (x,y,z), в 
//противном случае считается, что
//источник расположен в точке (x,y,z,w). 



/////////////////////////////////////////////////////////////////////////////
/// цвет фона окна			   	  
	
	COLORREF wColor;
		wColor =GetSysColor(COLOR_BTNFACE); //::GetPixel(hdc,8,111  );x, y...
float	fBG_R_theWin =  GetRValue(wColor)/255.f;// 0.34
     glClearColor (fBG_R_theWin, fBG_R_theWin, fBG_R_theWin, 0.0);//  
	  glEnable(GL_DEPTH_TEST);
  glClear(GL_COLOR_BUFFER_BIT|GL_DEPTH_BUFFER_BIT|GL_STENCIL_BUFFER_BIT);


/////////////////////////////////////////////////////////////////////////////
///////		  Perspective VIEW	1  = сумма мтл	  00000000000000000000000000000000
 	  
	  
	iNOMER_3D_OKNA=1  ;
		

		glViewport   ( 40,		// левOpenGLокна -от лев края окна
		iNIZ_KRAY_OKNA-270,  //чтоб вверху всегда- низOpenGL-от низа при изменении низа
	     200    , // правOpenGL	-от левOpenGLа//
	 200);//  верхOpenGL-от низOpenGLа///
	 	 

		 	  	  
			glMatrixMode(GL_PROJECTION);
     glLoadIdentity( );//

	    gluPerspective (44  ,//градусы45
        1.0,//приплюснутость
	   1.0,//обрезка
	   1111.0 );//обрезка


					glMatrixMode(GL_MODELVIEW);

	  
glPushMatrix();







	   	glTranslated( 0,	0,-100	);
	glRotatef (22 ,1.0,0 ,   0.0 );//lmousx
	glRotatef (22  , 0, 1.0, 0.0 );//lmousx





bAllLaers=1;


MtlEd2ObDrw_CheckImage_from_https_real_mtak_hu_136611_1_KovacsD_Lehel_Szamitogepes_grafika_2021_pdf();
/////MtlEd2ObDrw();

		glPopMatrix();	  

		
			

//////		  Perspective VIEW	1	  ---------------------------
////////////////////////////////////////////

	
////////////////////////////////////////////////////
///////		  Perspective VIEW	2	  00000000000000000000000000000000
 	
 
			  
	iNOMER_3D_OKNA=2  ;



		glViewport   ( 260,		// левOpenGL-от лева
		iNIZ_KRAY_OKNA-270,  //   низOpenGL-от низ
	     200    , // правOpenGL	-от левOpenGLа//
	 200);//  верхOpenGL-от низOpenGLа///
	 	 
		 	  	  
			glMatrixMode(GL_PROJECTION);
     glLoadIdentity( );//

	    gluPerspective (44  ,//градусы45
        1.0,//приплюснутость
	   1.0,//обрезка
	   1111.0 );//обрезка


					glMatrixMode(GL_MODELVIEW);

	  
glPushMatrix();





	   	glTranslated( 0,	0,-100	);
	glRotatef (11 ,1.0,0 ,   0.0 );//lmousx
	glRotatef (0 ,1.0,0 ,   0.0 );//lmousx

	glRotatef (11  , 0, 1.0, 0.0 );//lmousx





bDiffuseLaer=1;





/////NEW_DrawDiffuseCopy2026_SfereMap();//строка 164 наверху///+	iNOMER_3D_OKNA=2  ;
//AVVldkff_MtlEd2_DrawDiffuse();///==MtlEd2ObDrw(); 			

//gluSphere(quadric,25.0f,32,32);								// Draw A Sphere

	MtlEd2ObDrw();


	glPopMatrix();	  

			

///////		  Perspective VIEW	2	  ---------------------------
///////////////////////////////////////////////////

	



////////////////////////////////////////////////////////////
///////		  Perspective VIEW	3	  00000000000000000000000000000000
 	
			  iNOMER_3D_OKNA=3  ;
	

 


		glViewport   ( 477,		// левOpenGL-от лева
		iNIZ_KRAY_OKNA-270,  //   низOpenGL-от низ
	     200    , // правOpenGL	-от левOpenGLа//
	 200);//  верхOpenGL-от низOpenGLа///
	 	 
		 	  	  
			glMatrixMode(GL_PROJECTION);
     glLoadIdentity( );//

	    gluPerspective (44  ,//градусы45
        1.0,//приплюснутость
	   1.0,//обрезка
	   1111.0 );//обрезка


					glMatrixMode(GL_MODELVIEW);

	  
glPushMatrix();







	   	glTranslated( 0,	0,-100	);
	glRotatef (22 ,1.0,0 ,   0.0 );//lmousx
	glRotatef (0  , 0, 1.0, 0.0 );//lmousx






bSpecularLaer=1;



        MtlEd2ObDrw();

	
	glPopMatrix();	  

			

/////		  Perspective VIEW	3	  ---------------------------
//////////////////////////////////////////////////////////////

	

}
 
/////////////------------------------------------------////////////// 