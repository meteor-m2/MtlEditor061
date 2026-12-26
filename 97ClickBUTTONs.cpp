#define NO_WARN_MBCS_MFC_DEPRECATION//vs_2015
#define _WIN32_WINNT 0x0501  //0x0501 = XP   0x0410 = 98    //0x0501 = XP   0x0410 = 98  
#include "CMtl_Win.h"  //#include "0CMainWin.h"
#include "MtlStdAfx.h"
#include <stdio.h>			// Header File For Standard Input/Output
#include <direct.h>
#include "MtlVIEWColor.h"
#include <iostream> // cout
#include <string>   // string
#include <vector>   // vector
#include <fstream>                  // ofstream
#include <stdlib.h>			// Header File For Standard Input/Output
#include "HLSampleDlg.h"
#include <stdio.h>
#include <stdlib.h>
////#define _CRT_SECURE_NO_WARNINGS
#include <Windows.h>
#include <iostream> 
using namespace std;

extern "C" UINT GetMsgBoxType()
{
	return MB_YESNOCANCEL | MB_ICONINFORMATION;
}
extern "C"
{
	void sayHello(const
		char* lpText);
}

void CMainWin::OnAboutFreeImage() 
{	//////////////MB_RETRYCANCEL | //////MB_ICONSTOP
		/*  AfxMessageBox("  The programm use FreeImage.dll  \n FreeImage.Library - FreeImage.sourceforge.net  "
			,    MB_ICONINFORMATION  );*/
	sayHello("Hello world!");
}
////////////////////////
void CMainWin::OnDialogsCenter() 
{	////  AfxMessageBox("MtlEditor v0.5 Copyright (c) 2003-2026 Andrew V. Volodikow");///
//
//	  AfxMessageBox(
//"MtlEditor v0.6  (C)2003-2026  by AndrewVasilich  AndrewVasilivych Volodikow  \n odyssey2509@gmail.com               odyssey2509@yandex.ru "
//		  , 


//	   MB_ICONINFORMATION
//		  );//
	CHLSampleDlg dlg;	///m_pMainWnd = &dlg;int nResponse = 
	dlg.DoModal();
}

void CMainWin::ClickCKBOXButtonDiffuse() 
{	
				cBumpMain.bDiffuse_on_BUMPcube = 0  ;// 0 //

		if (cCKBOXButtonDiffuse->GetCheck() == BST_CHECKED) 
		{// AfxMessageBox("и  после");
	
		cBumpMain.bDiffuse_on_BUMPcube = true  ;// 0 //

		} // Флажок отмечен

}
	

////////////////////////
void CMainWin::ClickCKBOXButton() 
{	
				cBumpMain.bBUMPcube = 0  ;// 0 //

	//WritePrivateProfileString("MtlEditor","bDiffuse_on_BUMPcube",
 //     "0" , 	
	//"Barra3d.ini" );
	//pCBump->bDiffuse_on_BUMPcube = true    ;//вылет
		if (cCKBOXButton->GetCheck() == BST_CHECKED) 
		{// AfxMessageBox("и  после");
	//pCBump->bDiffuse_on_BUMPcube =  &bTempCMainWin   ;
	//этыж не переменная а указатель-индекс111
	/*
	WritePrivateProfileString("MtlEditor","bDiffuse_on_BUMPcube",
      "1" , 	
	"Barra3d.ini" );
		*/
		cBumpMain.bBUMPcube = true  ;// 0 //

		} // Флажок отмечен

}
	
///   the source scrypting Andrew V. Volodikow
/////	E-mail:  odyssey2509@yandex.ru    odyssey2509@gmail.com 
/////	S.Razina Street, 
/////	gorod Kaluga, 248002
/////	RUSSIA.


void CMainWin::LoadMtlSelObj_odyssey2509gmail()
{		char PathSelObj[244];

		GetPrivateProfileString("MtlEditor","GetNmSelObj",
    " *.Mtl file of sel.Obj NOT FOUND !!!  Please Load *Mtl file(Click Menu). ",PathSelObj,243,	
	"Barra3d.ini" );
	sGetNmSelObj=	PathSelObj  ;

 m_SelectComboBox.ResetContent(  ); /////Clear
 m_SelectComboBox.AddString( sGetNmSelObj ); 
  m_SelectComboBox.SetCurSel(0);// 
	 	
	GetPrivateProfileString("MtlEditor","FullPathMtlSelObj",
    " *.Mtl file of sel.Obj NOT FOUND !!!  Please Load *Mtl file(Click Menu). ",PathSelObj,243,	
	"Barra3d.ini" );

	
	
		char buff[250]; //char buff[50];  +++++++++++++++++++++++++++++++++++++ 
		ifstream krujka3; // ifstream имя файла; // Создаем объект
		krujka3.open(PathSelObj); // имя файла.open("имя файла.txt");// Открываем файл
					
 
            while(bLoad_Mtl)// VS2005 NEKATYT ZDESb !!!!
	
			{
				bLoad_Mtl = 0;
				if ( krujka3 >> buff )	//
				{
					bLoad_Mtl = 1;
					sGetNmSelObj=	buff  ;
				}
				else{//AfxMessageBox("end .Mtl file");;//если конец уже то это выскаaaaaчит
				
				bLoad_Mtl = 0;

			    krujka3.close(); // закрываем файл
				
				}
////////////////////////////////////////////////
	

				if (sGetNmSelObj=="newmtl" )	//название материала - нафиг пока	
				{
					krujka3 >> buff;
					
					sGet_newmtl=	buff  ;///AfxMessageBox(sPUT_Diffuse_Image);;

//	AfxMessageBox(sGet_newmtl);;				
				}

				if (sGetNmSelObj=="Ka" )	// иллюминатион 	
				{
				krujka3 >> buff;


				float fBUFFER=	atof(buff)  ;

					cSpin_Illumination_level.SetPos(fBUFFER*100);


	            }

			

				if (sGetNmSelObj=="Ns" )	// 		int age = iSHININES;  //// Переменная для вывода в файл  
				{
					krujka3 >> buff;

						iSHININES = atoi(buff);//#include <stdlib.h>	

					cSpin_SpecularRegion.SetPos(iSHININES);
				}
		 		

				if (sGetNmSelObj=="Kd" )		
				{krujka3 >> buff;
					f_diffusR=	atof(buff)  ;
					krujka3 >> buff;
					f_diffusG=	atof(buff)  ; 	
					krujka3 >> buff;
					f_diffusB=	atof(buff)  ;
				}
	if (sGetNmSelObj=="-bm" )	//	map_Bump -bm 1.5000
				{krujka3 >> buff;
					float fBUFFER=	atof(buff)  ;

	cSpin_Bump.SetPos(fBUFFER*100);
				}
			
				if (sGetNmSelObj=="d" )		
				{krujka3 >> buff;
					float fBUFFER=	atof(buff)  ;

					cSpin_Opasity_level.SetPos(fBUFFER*100);
				}
			
				if (sGetNmSelObj=="Ks" )		
				{krujka3 >> buff;
					fSpecularColor=	atof(buff)  ;
					cSpin_SpecularColor.SetPos(fSpecularColor*100);
				}

				if (sGetNmSelObj=="map_Kd" )		
				{krujka3 >> buff;
	sPUT_Diffuse_Image=	buff  ;/////	 AfxMessageBox(sPUT_Diffuse_Image);;
	sGetNmSelObj  =sPUT_Diffuse_Image ;//"map_Kd")


				}		

				if (sGetNmSelObj=="Lvl_Kd" )		
				{krujka3 >> buff;
					f_diffus=	atof(buff)  ;
					cSpin_diffus_level.SetPos(f_diffus*100);		
				}

			}

			krujka3.close(); // закрываем файл



		bLoad_Mtl = 0;

		

}
/////////////////////////////////ClickSavetoMtl_2026_02_16_AndrVasili4_odyssey2509gmail
void CMainWin::Click_SaveMtl_SelectObj___AndrVasilich_odyssey2509_gmail() 
{
	
char PathSelObj[244];/////FullPath_Save_MtlSelObj
	GetPrivateProfileString("MtlEditor","FullPath_Save_MtlSelObj",
    " *.Mtl file of sel.Obj NOT FOUND !!!  Please Load *Mtl file(Click Menu). ",PathSelObj,243,	
	"Barra3d.ini" );

	
		const char* name ;      // Переменная для вывода в файл
		const char* namename ;      // Переменная для вывода в файл

	
		name = "5krujka3";  
	sTEMP = name;   //


		UINT AFXAPI AfxGetFileName(LPCTSTR lpszPathName, LPTSTR lpszTitle, UINT nMax);///// НЕДОКУМЕНТИРОВАНА

 	   	char szExeName[_MAX_PATH];


 
	sTEMP = "OBJECTS/"+sTEMP+".Mtl";   //
	 name = sGetNmSelObj;      // Переменная для вывода в файл
	ofstream file_out(PathSelObj);  //Создаем объект и файл


	VERIFY(AfxGetFileName(sGetNmSelObj,///=brs_diffuse_texture_file
		szExeName, //=
		_MAX_PATH) == 0);
		  		sTEMP=szExeName	;
	name = sTEMP;  
		namename = sPUT_Diffuse_Image;  //sEdit_Diffuse_Image





float		sTEMPR, 	sTEMPG, 	sTEMPB;

	sTEMPR=f_diffusR ; 	sTEMPG= f_diffusG; 	sTEMPB=f_diffusB;//+++++



	int age = iSHININES;  //// Переменная для вывода в файл  
	file_out << "# MtlEditor v0.5  (c)2003-2026" << "\n# File Created: AndrVasili4Volodikow_odyssey2509gmail" 
	<< "\n"  << "\n" <<"newmtl "  << sGet_newmtl<< "\n" << "	Ns " << age
	<< "\n"<< "	Kd "<< sTEMPR << " " << sTEMPG  << " " << sTEMPB  


	<< "\n" << "	Lvl_Kd " << f_diffus///transparent


	<< "\n" << "	d " << fOpasity_level///transparent
	 	<< "\n" << "	Ka " << fEmission_so_spina << " " << fEmission_so_spina  << " " << fEmission_so_spina//ambient color
		 	<< "\n" << "	Ks " << fSpecularColor << " " << fSpecularColor  << " " << fSpecularColor// iSHININES
<< "\n" << "	map_Kd " << namename//
	
		<< "\n" << "	map_Bump -bm " << cBumpMain.CBump_fBump_1f

	
	
	
	; // Вывод в файл 2-х строк
	file_out.close();  
	WritePrivateProfileString("MtlEditor","Pererisuy_v_Barre",
      "1" , 	
	"Barra3d.ini" );




DestroyWindow();////hWnd



	
}

////////////////////////////////////

void CMainWin::Load_Mtl_fileGLOBAL () // Load *.Mtl file
{    
	
		   	  	char FileNameSCENE_fo_lightpanel[200];

	  	GetPrivateProfileString("Folders","Barracuda3D",
    "not",FileNameSCENE_fo_lightpanel,199,	
	"Barra3d.ini" );

					sDefaultFolder=	  FileNameSCENE_fo_lightpanel;

			 sDEFOLT_IMAGES_FOLDER= sDefaultFolder + "\\OBJECTS\\" ;

		// возьмём путь откуда стартанули 
	char ch_PAPKA_exe[254];	
		_getcwd(ch_PAPKA_exe,253);//+#include <direct.h>

			  	char FileMaterial[255];
		FileMaterial[0]='\0';
		CFileDialog file(TRUE);//OPEN    FALSE=SAVE
		file.m_ofn.lpstrFilter=TEXT("Material *.Mtl\0*.Mtl\0All Files *.*\0*.*\0\0");
		file.m_ofn.lpstrFile=FileMaterial;//222может поменять местами 2
		file.m_ofn.lpstrInitialDir=sDEFOLT_IMAGES_FOLDER; //ch_PAPKA_exe
		file.DoModal();

		if (FileMaterial[0]=='\0')
		{//
		return;
		}

	 
char chPathSelObj[244];
	GetPrivateProfileString("MtlEditor","FullPathMtlSelObj",
    " *.Mtl file of sel.Obj NOT FOUND !!!  Please Load *Mtl file(Click Menu). ",chPathSelObj,243,	
	"Barra3d.ini" );

WritePrivateProfileString("MtlEditor","FullPath_Save_MtlSelObj",
      chPathSelObj , 	
	"Barra3d.ini" );

  /////// AfxMessageBox(chPathSelObj);//sTEMP	

		WritePrivateProfileString("MtlEditor","FullPathMtlSelObj",
		FileMaterial, "Barra3d.ini" );//sName

bLoad_Mtl=1;
	 
	LoadMtlSelObj_odyssey2509gmail();
	 
    
}
///////////////////////////////////////////////////////////////////////




void CMainWin::ClickLOAD_DIF_IMG( )
{	//////////////////////////////////////
/////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////

	

			/////  the source scrypting Andrew V. Volodikow
	  


		

//////////////////2026_01_05Mdlr  SaveAs //////////////////00000000000000000///////////////////
		// возьмём путь откуда стартанули 
		char ch_PAPKA_exe[254];	
		_getcwd(ch_PAPKA_exe,253);//+#include <direct.h>
		
		WritePrivateProfileString("Folders","sPAPKA_AVModeler3Dexe",
		ch_PAPKA_exe, "Barra3d.ini" );//sName
				GetPrivateProfileString("Folders","Barracuda3D",
					/////ring("Folders","sPAPKA_AVModeler3Dexe",
				"NOT ROOT DIRECTORY",ch_PAPKA_exe,253,	
				"Barra3d.ini" );
			   CString sPAPKA_AVModeler3Dexe  	;
	sPAPKA_AVModeler3Dexe=	  ch_PAPKA_exe  ;//	 
sDEFOLT_OBJECTS_FOLDER =sPAPKA_AVModeler3Dexe 	;//+ "\\Maps\\"
/////------------2026_01_05Mdlr  SaveAs -----------------------------------------------------
	 








sDEFOLT_OBJECTS_FOLDER =sPAPKA_AVModeler3Dexe + "\\Maps\\"	;//+ "\\Maps\\"




			  	char FileNameSCENE[255];

		FileNameSCENE[0]='\0';
		CFileDialog file(TRUE);//OPEN    FALSE=SAVE
////////////		file.m_ofn.lpstrFilter=TEXT("All Maps \0*.*\0Files jpg\0*.jpg\0\0");//
		file.m_ofn.lpstrFilter=TEXT("All Maps \0*.*\0\0");//
		file.m_ofn.lpstrFile=FileNameSCENE;//222может поменять местами 2
		file.m_ofn.lpstrInitialDir=sDEFOLT_OBJECTS_FOLDER; 
		file.DoModal();
		if (FileNameSCENE[0]=='\0')
		{//
		return;
		}
	 UINT AFXAPI AfxGetFileName(LPCTSTR lpszPathName, LPTSTR lpszTitle, UINT nMax);///// НЕДОКУМЕНТИРОВАНА

//////////000000000000000
 	   	char szExeName[_MAX_PATH];

	  sTEMP	 =FileNameSCENE;

	VERIFY(AfxGetFileName(sTEMP,///=brs_diffuse_texture_file
		szExeName, //=
		_MAX_PATH) == 0);
	     /////
           	MyEditLoad_Diffuse_map.SetSel(0,-1);///	CEdit 	MyEditLoad_Diffuse_map; 
		  		sEdit_Diffuse_Image=szExeName	;
	MyEditLoad_Diffuse_map.SetWindowText(sEdit_Diffuse_Image);

////////////////////////////////////////////////////////
//Важно: перед преобразованием убедитесь, что строка заканчивается нулём,
//	так как CString ожидает C - style строку с нулевым символом в конце.
///+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++  
	
	/// CStringA cstringa(FileNameSCENE);
	/// sPUT_Diffuse_Image = FileNameSCENE;
	sPUT_Diffuse_Image = sTEMP;//вставил sTEMP всегото - и вылетов НЕЕЕЕЕТ......
///++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
	iReloadMap = 0;
	bTEXTURES_zagruzily = FALSE; // 
	LoadMtlSelObj_odyssey2509gmail();
}

  
//////////////////////////////////////////////////////

void CMainWin::ClickIDC_PENCOLOR22026_02_11_ClrCorrect_odyssey2509gmail() 
{		 	  KillTimer(ID_TIMER_2);
			   	  CVIEWColor 		 cVIEWColor ;
	cVIEWColor.m_crBkColor=RGB( 222,4 ,222 );
	  CColorDialog dlg(m_Color); 
    ::SetFocus(hWnd);
	if(dlg.DoModal()==IDOK)
	{	 
			m_Color=dlg.GetColor(); 
     f_diffusB  = GetBValue(m_Color)/255.f; // 	;//iPrimitivSphere_radius
        f_diffusG  = GetGValue(m_Color)/255.f; // 	;//iPrimitivSphere_radius
       f_diffusR  = GetRValue(m_Color)/255.f; // 	;//iPrimitivSphere_radius

	 }



 SetTimer(ID_TIMER_2,50,NULL);////


 
}

//////////////////////////////////////////////////////


void CMainWin::COMBOpresetVolodikow() 
{ 	 sostoyanie_m_ComboBox = 	m_ComboBox.GetCurSel( ); 
// 



	switch(sostoyanie_m_ComboBox)
	{
	case 0:///Diffuse std. preset
cSpin_Opasity_level.SetPos(100);
cSpin_Illumination_level.SetPos(0);
cSpin_diffus_level.SetPos(70);
cSpin_SpecularColor.SetPos(0);
cSpin_SpecularRegion.SetPos(20);

	break;
	case 1:////Ceramik

cSpin_Opasity_level.SetPos(100);
cSpin_Illumination_level.SetPos(0);
cSpin_diffus_level.SetPos(70);
cSpin_SpecularColor.SetPos(170);
cSpin_SpecularRegion.SetPos(100);


	break;
	case 2:////"Mebel lak. preset"


cSpin_Opasity_level.SetPos(100);
cSpin_Illumination_level.SetPos(0);
cSpin_diffus_level.SetPos(50);
cSpin_SpecularColor.SetPos(30);
cSpin_SpecularRegion.SetPos(12);

	break;
	case 3:////"Curtain 50- preset" 
cSpin_Opasity_level.SetPos(30);
cSpin_Illumination_level.SetPos(10);
cSpin_diffus_level.SetPos(50);
cSpin_SpecularColor.SetPos(70);
cSpin_SpecularRegion.SetPos(20);


	break;


	case 4:///"Glass 98- preset
cSpin_Opasity_level.SetPos(3);
cSpin_Illumination_level.SetPos(3);
cSpin_diffus_level.SetPos(50);
cSpin_SpecularColor.SetPos(200);
cSpin_SpecularRegion.SetPos(70);


	break;

	}
}
	  
////////////////////////////////  

void CMainWin::DoDataExchange(CDataExchange* pDX)
{
	CWnd::DoDataExchange(pDX);
	DDX_Text(pDX, IDC_MYEDIT, sNOMERkadra);

	DDX_Control(pDX,  IDC_MYEDITOpasity ,cEDITOpasity );//sNOMERkadra
 	DDX_Control(pDX, IDC_SPINOpasity_level, cSpin_Opasity_level);


	DDX_Control(pDX, IDC_MYEDITIllumination  ,cEDITIllumination  );//sNOMERkadra
 	DDX_Control(pDX,IDC_SPINIllumination_level , cSpin_Illumination_level);


 	DDX_Control(pDX, IDC_SPINSpecularRegion,cSpin_SpecularRegion );
 	DDX_Control(pDX, IDC_MYEDITSpecularRegion, cEditSpecularRegion);


	 	DDX_Control(pDX, IDC_SPIN_SpecularColor,cSpin_SpecularColor );
 	DDX_Control(pDX, IDC_MYEDITSpecularColor, cEditSpecularColor);
	 	DDX_Control(pDX,IDC_SPINdiffus_level ,cSpin_diffus_level );
 	DDX_Control(pDX, IDC_MYEDITDiffuse, cMyEditDiffuse);


/////   the source scrypting Andrew V. Volodikow
/////	E-mail:  odyssey2509@yandex.ru    odyssey2509@gmail.com 
/////	S.Razina Street, 
/////	gorod Kaluga, 248002
/////	RUSSIA.



	DDX_Control(pDX,  IDC_MYEDITLoad_Diffuse_map ,MyEditLoad_Diffuse_map );//sNOMERkadra
	 DDX_Text(pDX, IDC_MYEDITLoad_Diffuse_map, sEdit_Diffuse_Image);







}



		static UINT indicators[] =
		{
			ID_SEPARATOR,           // status line indicator
			ID_INDICATOR_CAPS,
			ID_INDICATOR_NUM,
			ID_INDICATOR_SCRL,
		};

		int CMainWin::OnCreate(LPCREATESTRUCT lpCreateStruct)
		{
		////////m_wndToolBar весь верх заблокироваллллллллллллллллллл
			
			if (CFrameWnd::OnCreate(lpCreateStruct) == -1)
				return -1;
		
			if (!m_wndToolBar.CreateEx(this, TBSTYLE_FLAT, WS_CHILD | 
				WS_VISIBLE | CBRS_LEFT 	//CBRS_TOP
				| CBRS_GRIPPER | CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC)
			
				||	// или НЕ !m_wndToo...IDR_MAINFRAME
				!m_wndToolBar.LoadToolBar(IDR_TOOLBAR2))	
			{
				TRACE0("Failed to create toolbar\n");
				return -1;      // fail to create
			}
	

		///////--------------------------------

		  ///убираем нижн хелп полосу нах.. !
			//if (!m_wndStatusBar.Create(this) ||
			//	!m_wndStatusBar.SetIndicators(indicators,
			//	  sizeof(indicators)/sizeof(UINT)))
			//{
			//	TRACE0("Failed to create status bar\n");
			//	return -1;      // fail to create
			//}

	

		
				m_wndToolBar.EnableDocking(CBRS_ALIGN_ANY);
				EnableDocking(CBRS_ALIGN_ANY);
				DockControlBar(&m_wndToolBar);
	
		
			return 0;

		}
		//////////////-----------2025_11_22  +m_wndToolBar-----------/////////////////

/////////////////////////////////////////////////////



void CMainWin:: On_1std() 
{    iSet_light_intensity = 1 ;}



   //////00000000000
 	  	  
void CMainWin::On_333x333 () 
{    iSet_light_intensity = 5;

}

void CMainWin:: On_33x33() 
{
    iSet_light_intensity = 2 ;
    
}
///////////////////////////////////////////









    void CMainWin::OnViewLoad_Diffuse() 
{		     AfxMessageBox("и  cLoad_Diffuse_Button");//
}
//////////////////////////////////////////////////
    
void CMainWin::CLICKED_ModelerBUTTON(  )
{

}


////////////////////////////////////////////////////////////////////////////
//  ГРУЗИМ  ДАННЫЕ  МАТЕРИАЛА
void CMainWin::Load_LAST_MATERIAL()//НЕ переноси в material.cpp--рекурсия!
{ 	 
}  

	  
 ///////////////////////////////////////////////////////  
void CMainWin::BG_Load_tga() 
{
}

/////  the source scrypting Andrew V. Volodikow

	  
 ///////////////////////////////////////////////////////  
void CMainWin::ClickOPTION_kadr_BUTTON() 
{
}

///////////////////////////////////////////////////  
void CMainWin::OnReleasedcaptureSlider(NMHDR* pNMHDR, LRESULT* pResult) 
{				  
}
////////////////////////////////////////////////////
   
void CMainWin::OnCustomdrawSlider(NMHDR* pNMHDR, LRESULT* pResult) 
{
}
			


////////////////////////////////////////////////////////////////////

 
void CMainWin::OnSize(UINT nType, int cx, int cy) 
{  // ИЗМЕНЯЕМ ПОЛОЖ КНОПОК И ДР ПРИ ИЗМЕН РАЗМЕРОВ ОКНА
	// 1- ЕСЛИ КНОПКИ СПРАВА ТО МЕНЯЕМ ТОЛЬКО ВЕРТ КООРД
	// А ЕСЛИ ВНИЗУ ТО ТОЛЬКО ВЕРХ И НИЗ У КНОПОК (И НАДПИСЕЙ)
		
	    vmrps=40;


   	CFrameWnd::OnSize(nType, cx, cy);


	GetClientRect(cr);
	  	iPRAV_KRAY_OKNA= cr.right ;
					 	iNIZ_KRAY_OKNA= cr.bottom ;

		   	iPRAV_KRAY_OKNA_for_OpenGL= cr.right ;
					 	iNIZ_KRAY_OKNA_for_OpenGL= cr.bottom ;



		if( cr.right!=791){	bOnSize   =true;	   }

				
			if(	bOnSize   ==true){
		///m_ComboBox.MoveWindow( iPRAV_KRAY_OKNA- 120,455,  118,600) ;
		//MyButtonDelete->MoveWindow(iPRAV_KRAY_OKNA- 133-100,iNIZ_KRAY_OKNA-25-28  ,90,
	///	// 23);  2026_10_10_W10_NO_LoadMenu
		

			}

		   //// 



}
//////////////////////////////////////////////sFromSelBox//
   
	   void CMainWin::OnViewIDD_Add() 
{
	
}
///////////////////////////////////////////////////

void CMainWin::SOZDAEM_NEW_LIGHT() 
{

}  

////////////////////////////////////////////////////////

void CMainWin::OnViewIDD_DIALOGParent() 
{	 
		   
	 
}


/////  the source scrypting Andrew V. Volodikow





  void CMainWin::On_OPEN_Lessons__start_index_html_in_HELPFolder() 
{
		
}



////////////////////////////////////////////////////////////
void	 CMainWin:: ClickTEST_BUTTON(   ) //
 {
	
}

//(2)--берём из комбо и отправл в активэлемент
void  	 CMainWin::Select_in_m_SelectComboBox()
 {

 }


void CMainWin::ClearScene()
{//стирание и формирование нового файла см во

}



void CMainWin::SaveSceneAs()
{
 
}
void CMainWin::LoadScene()
{
}
//////////////////////////////////////////////



/////////////////////////////////////////////////////////////
  void CMainWin::Load_SPECULAR_Image()//НЕ переноси в material.cpp--рекурсия!
{ 	 	
/////////------------------------------- 
}


/////////////////////////////////////////////////////////////

 
void CMainWin::OnOpenImage()
{
			

 
}

 /////  the source scrypting Andrew V. Volodikow



void CMainWin::OnOpenAbout()
{
}
//////////////////////////////////////////////////////////////////
void CMainWin::OnViewPREFERENCE()
{

}
////////////////////////////////////////////////////////////////
 void CMainWin::OnViewIDD_About()
{

 }
/////////////////////////////////////////////////////
void CMainWin::OnViewMATERIALPANEL() 
{//

}
//////////////////////////////////////////////////////

void CMainWin::DISABLE_ALL_BUTTON_manipulation() 
{
		


}




////////000000000////2025_12-06 //////////////

void CMainWin::OnViewPrimitivesPanel() 
{
}



////////000000000////2025_12-06 //////////

void CMainWin::OnViewParticlesPanel() 
 {

}
////////////////////////////////////////////////////////////////



void CMainWin::OnViewLightsPanel() 
 {

}
/////////////////////////////////////////////////////////////////////



void CMainWin::OnViewFILE_LISTSPanel() 
{
}

/////  the source scrypting Andrew V. Volodikow


///////////////////////////////////////////////
afx_msg void CMainWin::OnClose()
{


	OnDestroy() ;
	
}





//////////////////////////////////////////NM_RELEASEDCAPTURE/////////////////////
BEGIN_MESSAGE_MAP(CMainWin, CFrameWnd)







 		 
ON_NOTIFY(NM_CUSTOMDRAW, IDC_SLIDER, OnCustomdrawSlider)
	  //	 

	
	ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_SLIDER, OnReleasedcaptureSlider)


		  ON_WM_SIZE()


		 

				  
	 

			  	ON_BN_CLICKED(IDC_AddBUTTON,  OnViewIDD_Add)


				ON_BN_CLICKED(IDC_ModelerBUTTON,  CLICKED_ModelerBUTTON)
				
							  
						  ///////  ID_FILE_CLEARSCENE	IDC_ParentBUTTON
		ON_BN_CLICKED(IDC_ParentBUTTON,  OnViewIDD_DIALOGParent)

			   
   ON_BN_CLICKED(IDC_TEST_BUTTON, ClickTEST_BUTTON)//ClicIDC_Lights_BUTTONkObjectButton









 ON_CBN_SELCHANGE(IDC_SelectCOMBO, Select_in_m_SelectComboBox)//


/////  the source scrypting Andrew V. Volodikow





ON_WM_TIMER()



  ON_BN_CLICKED(IDC_LightPANEL_BUTTON,  OnViewLightsPanel)
			  ON_BN_CLICKED(IDC_Effect_BUTTON,  OnViewParticlesPanel)
	  ON_BN_CLICKED(IDC_Primitives_BUTTON,  Click_SaveMtl_SelectObj___AndrVasilich_odyssey2509_gmail)
		
	
ON_BN_CLICKED(IDC_MATERIAL_BUTTON, Load_Mtl_fileGLOBAL)
///OnViewMATERIALPANEL--2026_10_10_W10_NO_LoadMenu

		

/////  the source scrypting Andrew V. Volodikow


	  
  ON_BN_CLICKED(IDC_OPTION_kadr_BUTTON,ClickOPTION_kadr_BUTTON)//RenderToJpeg
	  				 
			 



				   




ON_BN_CLICKED(IDC_FILE_LISTS_BUTTON,  OnViewFILE_LISTSPanel)

	


	ON_WM_CREATE()

	ON_WM_PAINT()







 ON_WM_LBUTTONDOWN()
  ON_WM_MOUSEMOVE()
 ON_WM_LBUTTONUP()
 ON_WM_RBUTTONUP()
 ON_WM_RBUTTONDOWN()





/////  the source scrypting Andrew V. Volodikow




ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
// таблица откликов на сообщения 
 ON_WM_LBUTTONDBLCLK()
     // реакция на нажатие левой кнопки мыши
 ON_WM_RBUTTONDBLCLK()
     // реакция на нажатие правой кнопки мышки
 ON_WM_KEYDOWN()
    
 

//  
ON_COMMAND(IDD_PREFERENCE,OnViewPREFERENCE)

// 
 ON_COMMAND(IDD_SAVESCENEAS,SaveSceneAs)
			  
// 
	 
 			   
 
	  ON_WM_CLOSE ()
	  
// 
 ON_COMMAND(IDD_OPEN_Lessons,On_OPEN_Lessons__start_index_html_in_HELPFolder)
 //ON_COMMAND(ID_EXPORT,OnDialogEXPORT)
    
 
 ON_COMMAND(IDD_DialogsCenter,OnDialogsCenter)
 ON_COMMAND(IDD_DialogAboutFreeImage,OnAboutFreeImage)


 ON_COMMAND( IDD_333x333   ,On_333x333)
 ON_COMMAND( IDD_33x33  ,On_33x33)


 ON_COMMAND( IDD_On_1std  ,On_1std)


 ON_COMMAND( ID_LOADLASTSCENE  ,Load_Mtl_fileGLOBAL)

	ON_COMMAND(ID_BUTTON41086,	Click_SaveMtl_SelectObj___AndrVasilich_odyssey2509_gmail )//CMainWin::OnFileOpen  иначе неактивны в тоолбаре
ON_CBN_SELCHANGE	 (IDC_COMBOpreset ,COMBOpresetVolodikow)

	ON_BN_CLICKED(IDC_Load_Diffuse_BUTTON,ClickLOAD_DIF_IMG)//ReClickLOAD_DIF_IMGnderToJpeg
	ON_BN_CLICKED(IDC_cCKBOXButton,ClickCKBOXButton)//ReClickLOAD_DIF_IMGnderToJpeg
	ON_BN_CLICKED(IDC_cCKBOXButtonDiffuse,ClickCKBOXButtonDiffuse)//ReClickLOAD_DIF_IMGnderToJpeg


	ON_BN_CLICKED(IDC_PENCOLOR2,ClickIDC_PENCOLOR22026_02_11_ClrCorrect_odyssey2509gmail)//ReClickLOAD_DIF_IMGnderToJpeg

END_MESSAGE_MAP()
/////  the source scrypting Andrew V. Volodikow
/////////////-----------------------------------------------------