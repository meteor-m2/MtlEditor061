#define NO_WARN_MBCS_MFC_DEPRECATION//vs_2015
#define _WIN32_WINNT 0x0501  //0x0501 = XP   0x0410 = 98    //0x0501 = XP   0x0410 = 98  
#include "CMtl_Win.h"

void CMainWin::OnTimer(UINT uTime)//SetTimer(ID_TIMER_2,50,NULL);// 1/20sek=50milisek             3000=3 sek
{ 
	//if( iReloadMap   <204 )//40
	//{iReloadMap=iReloadMap+1;}

	glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT );///| GL_STENCIL_BUFFER_BIT
	
	DrawOpenGL_1_i_3_CFEPbl();/// only this planar mapping only DrawOpenGL_2_sferaSPHERE_MAP_OK	
									//SPHERE_MAP    DrawOpenGL_2_sferaSPHERE_MAP_OK(); //DrawOpenGL_2_sfera++ap.jpg

									
		//-> 5 Отключаем после отрисовки (по необходимости)
									glDisable(GL_TEXTURE_GEN_S);
									glDisable(GL_TEXTURE_GEN_T);							
			glPushMatrix();
		glColor3d(1, 1, 1);//  GOLD CUBE - КАКАВА КРАСАТА !)))
cBumpMain.doBumpCubeGoesHere222(); //


			glDisable(GL_LIGHT4);
			glPopMatrix();


		  SwapBuffers(wglGetCurrentDC());


		 SetColor_Win_Color	();
}
/////////////////////////////////////////////////////////////////////
// Microsoft Developer Studio Generated Build File, Format Version 8.00 
// en_vs_2005_pro_dvd.iso
//#define _WIN32_WINNT 0x0501  //0x0501 = XP   0x0410 = 98    //0x0501 = XP   0x0410 = 98  
#define _AFX_SECURE_NO_DEPRECATE 

#include <afxwin.h>
#include <math.h>
#include <afxext.h>
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include "Mtlresource.h"
///  the source scrypting Andrew V. Volodikow
   	  #include <time.h>

//private:
/////   the source scrypting AndrewVasilivych Volodikow
/////	E-mail:  odyssey2509@yandex.ru    odyssey2509@gmail.com 
/////	S.Razina Street, 
/////	gorod Kaluga, 248002
/////	RUSSIA.

#include <iostream> // cout
#include <string>   // string
#include <vector>   // vector
#include <fstream>                  // ofstream
#include <stdlib.h>			// Header File For Standard Input/Output
using namespace std;



  IMPLEMENT_DYNCREATE(CMainWin, CFrameWnd)


CSample App;

///////////////////////////
void CMainWin::SetColor_Win_Color()  // OnTimer
{
	
CClientDC dc(this); 
		 
	int	iLgtClrR= 111;////fLgtClrR	*255
	int		iLgtClrG=111	 ;////fLgtClrG	*255	 //LgtClr
	int		iLgtClrB=111	 ;/////fLgtClrB	*255


CBrush swatch;
swatch.CreateSolidBrush(RGB(iLgtClrR, iLgtClrG, iLgtClrB)); 
CRect 			rColor	  ; 
 dc.FillRect(&rColor, &swatch); 

	

}

///////////////////////////////////////


///void CMainWin::OnTimer( UINT uTime) // таймер раб  ок



//////////
BOOL CMainWin::PreCreateWindow(CREATESTRUCT &cs)
{

	/////  the source scrypting Andrew V. Volodikow

	iFlush= 1		;
		 
	//располож общего окна
	cs.cx = 933;//


///	cs.cy = 577;//низ окна можно опускать

	cs.cy = 488	;//

	cs.x = 53;//222  можно133
	cs.y = 53;//  можно111
	//располож общего окна
	WindX = cs.x;
	WindY = cs.y;
	cs.style = (WS_CLIPCHILDREN | WS_CLIPSIBLINGS | WS_SYSMENU|
	 WS_MINIMIZEBOX);


	  iPoligon_in_gluSphere = 77 ;//

    iSet_light_intensity = 1 ;

	return CFrameWnd::PreCreateWindow(cs);

}

///////////

///////////////////////////////
BOOL CSample::InitInstance()
{	
	m_pMainWnd = new CMainWin;
m_pMainWnd->ShowWindow
(SW_SHOW); //на весь экран окно
	m_pMainWnd->UpdateWindow();


	return TRUE;
}

////////////////////////////////////////////////////////////////////////////////






CMainWin::CMainWin() 
{
	
 	  	char Path[244];
	 	GetPrivateProfileString("MtlEditor","GetNmSelObj",
    " Mtl file NOT FOUND. Please Load *Mtl file(Click Menu) ",Path,243,	
	"Barra3d.ini" );
					sGetNmSelObj=	  Path;
	
	  	char FileNameSCENE_fo_lightpanel[200];

	  	GetPrivateProfileString("Folders","Barracuda3D",
    "not",FileNameSCENE_fo_lightpanel,199,	
	"Barra3d.ini" );
					sTEMP=	  FileNameSCENE_fo_lightpanel;
			/////	sPUT_Diffuse_Image=	 sTEMP+ "\\Maps\\Mtl_default.BMP";


	///sPUT_Diffuse_Image=   "G://Br3DMtl//2026_02_10_ImageLoad//MtlEd2//Maps//Mtl_default.BMP" ; //эт если нет пробелов и руск букв



		     f_Tes2=1;

	
		   	 	iAniTbl_CAMERAgluk=-1;





		
	     HFONT font = ::CreateFont(16, 0, 0, 0, 0, 0, 0, 0,
                        0, 0, 0, 0,
                      //////Lucida Sans Unicode  VARIABLE_PITCH | FF_SWISS, "Times New Roman");//Arial
		 VARIABLE_PITCH | FF_SWISS, "Arial");//


	m_SSerif8Font.Attach(font);                                                                             
	  
		//////////////////////////
	     HFONT font23 = ::CreateFont(16,//высота22
		8, //ширина буквы
			0, 0, 0, 0, 0, 0,
                        0, 0, 0, 0,
                        VARIABLE_PITCH | FF_SWISS, "Arial");// Black
	m_ArialBlackFont.Attach(font23);       	
	
	  	GetPrivateProfileString("Folders","Barracuda3D",
    "not",FileNameSCENE_fo_lightpanel,199,	
	"Barra3d.ini" );
					sDefaultFolder=	  FileNameSCENE_fo_lightpanel;
			


///  the source scrypting Andrew V. Volodikow



	   	VERIFY(m_bmapCentered.LoadBitmap(IDB_BITMAP1));	m_transparentText= TRUE; //FALSE




//////////////////  2025-12-16 GetPrivateProfileString   0000000000000000000000000000000000
				 
	  	char chVIEWNameSCENE[255];
	  	GetPrivateProfileString("Start","CurrentScene",//(Current.brs)
   "not", chVIEWNameSCENE,254,
   "Barra3d.ini" );// мне ЛОКАЛЬНО НАДООООО  а она из C:\Windows\Barra3d.ini
    //хотя непринципиально....

/////=minimum functional]
//CString   Barracuda3D=  " *.Mtl Editor v0.5b free  (+source.cpp)    odyssey2509@gmail.com ";//yandex.ru   for SDTV
CString   Barracuda3D = ".Mtl Editor Extendet v0.6b ";///free  by AndreyVasilich Volodikow  odyssey2509@gmail.com

				sVVERHU_OKNA=  Barracuda3D+ 	 chVIEWNameSCENE ;


    Create(NULL, Barracuda3D); 
	
	
	
	sNOMER_VERSII="2,12"  ; //2.11	  -	 при точке/вместо запятой/ дао - глюк
	   sTEMP  = sNOMER_VERSII+"                                                                  == AVax_ru"   ;
 ;
	  Test=true;
  SetTimer(ID_TIMER_2,50,NULL);//  1/20sek= 50 milisek             3000=3 sek
 

	HICON newIcon= AfxGetApp()->LoadIcon(IDI_ICON1);
  SetIcon(newIcon,TRUE);





///////////////////////+++++++++++++++++++++++++++++++++++++++++//////////////////////
		m_wndMenu.LoadMenu(IDC_MENU);// Загрузить меню из файла ресурса
		///нехочет устанавливаца = негруз ваще MtlEditor.exe (((
		///  2026_10_11_W10_NO_LoadMenu 
		SetMenu(&m_wndMenu);// Установить меню//
		//		AfxMessageBox("r");///
//////////////////////-------------------------------------------//////////////////////










///////////////// ВЕРХНЯЯ  ПАНЕЛЬ  000000000000000000000000000000





 MyStatic = new CStatic(); 
 MyStatic->Create("   ",WS_CHILD|WS_VISIBLE|SS_LEFT,
     CRect(44,0,2333,29),this); // 2025_11_24  найти ВСЁ!(тм)+ImportButton




		 iVerhManipulationBUTTON	 =42-vmrps ;


			   
    SetRect(RectManipulationBUTTON,2 ,iVerhManipulationBUTTON ,85+3 ,iVerhManipulationBUTTON+20 );

///  the source scrypting Andrew V. Volodikow



	SetRect(RectMaterialsBUTTON,
		85+3+2,//лев край кн
		iVerhManipulationBUTTON,//Verh
		156,//пр край кн
		iVerhManipulationBUTTON+24 );//низ кнопки
	





			    SetRect(RectPrimitivesButton,73+6  +66+2,iVerhManipulationBUTTON,73+65+6  +66+66  +72,
					iVerhManipulationBUTTON+24 );


//	    SetRect(RectLightsBUTTON,156+2,iVerhManipulationBUTTON,210,iVerhManipulationBUTTON+24);
//LightsButton =new CButton();
// LightsButton->Create("// Add *.Mtl file to LastCreated.Obj / *other.obj (local path)",
// WS_CHILD|WS_VISIBLE|SS_CENTER,// BS_FLAT |
//   CRect(44,5,166+0+100+22+111,5+25)   ,
// this,IDC_LightPANEL_BUTTON);
// LightsButton->SetFont(&m_SSerif8Font); 		
// 
		 
   ////-------------------------------------------------







/////  the source scrypting Andrew V. Volodikow





	   	  	GetPrivateProfileString("SLUGEBNOE","OTLADKA",
    "not",chVIEWNameSCENE,254,						  //  iNET
	"Barra3d.ini" );

	   sTEMP  = chVIEWNameSCENE  ;

		 		 

	  				  
	   if(sTEMP=="0000DEBUG_MODE"){		   
	   SceneButton = new CButton();
				


		   
		
	TESTCombo.Create( WS_CHILD | WS_VISIBLE | WS_TABSTOP|//WS_EX_RIGHT|  CBS_DROPDOWN
	WS_VSCROLL | CBS_AUTOHSCROLL |CBS_DROPDOWNLIST , // BS_FLAT |
	CRect(288
	,2,388,444)  , this, IDC_TESTCombo);
	 	TESTCombo.SetCurSel(0);//1		 -64

				   
		 } 		
					
					

	  






/////  the source scrypting Andrew V. Volodikow



 
/////   the source scrypting Andrew V. Volodikow
/////	E-mail:  odyssey2509@gmail.com  
/////	S.Razina Street, 46
/////	gorod Kaluga, 248002
/////	RUSSIA.







  //*********************************************************



  //*********************************************************

////*******************ПРАВАЯ  ПАНЕЛЬ**********************


  int vmrps=40;




  //////////////////////////////////////////////
 ////////////////////////////////////////////


		  	 	 	char ch_render_iBEKGROUND[100];
	GetPrivateProfileString("Render","brs_render_Background",
    "22",ch_render_iBEKGROUND,99,	
	 "Barra3d.ini" );
	 iBEKGROUND= (int)atof((LPCTSTR)ch_render_iBEKGROUND); // из char в int


  	 	 	char ch_render_mode_select[100];
	GetPrivateProfileString("Render","brs_render_mode_select",
    "1",ch_render_mode_select,99,	
	 "Barra3d.ini" );
	 render_mode_select= (int)atof((LPCTSTR)ch_render_mode_select); // из char в int
	
		   im_ComboBoxSET_RENDER = render_mode_select; 
	 



//000000000000000000000002026_01_14vs2005 0000000000000000000000000000000000000000
			   
			MyButton = new CButton();
			///2026_10_10_W10_NO_LoadMenu
			///MyButton->Create("// Open *.Mtl from 123Current_brs scene folder (local path)",//262
			MyButton->Create("Open other *.Material file",//262
			WS_CHILD|WS_VISIBLE|SS_CENTER,// BS_FLAT |
			CRect(166+55+25+266+5,5,166+55+200+266+5,5+25),this,IDC_MATERIAL_BUTTON);//ID_OPEN_OBJ+
			MyButton->SetFont(&m_SSerif8Font); 	//	 2  ,661,16+26+24-vmrps



/////   the source scrypting Andrew V. Volodikow
/////	E-mail:  odyssey2509@yandex.ru    odyssey2509@gmail.com 
/////	S.Razina Street, 
/////	gorod Kaluga, 248002
/////	RUSSIA.

 
 MyStatic_use = new CStatic();  
 MyStatic_use->Create("Select Object in Scene:",WS_CHILD|WS_VISIBLE|SS_LEFT,//.Mtl
     CRect(55,//use ://300+288
	 39//вниз
,244-5//339+280
,66),this);  
	MyStatic_use	  ->SetFont(&m_SSerif8Font); 	
 	 //////////   m_SelectComboBox


 m_SelectComboBox.Create( WS_CHILD | WS_VISIBLE | WS_TABSTOP|//WS_EX_RIGHT|  CBS_DROPDOWN
                     WS_VSCROLL | CBS_AUTOHSCROLL |CBS_DROPDOWNLIST , 
                   CRect(197//555
,35,288+88+88+16+88+11,222)  , this, IDC_SelectCOMBO);
  m_SelectComboBox.SetCurSel(0);//1		 -64
				m_SelectComboBox	.SetFont(&m_SSerif8Font); 		
 		
	 

	 
  PrimitivesButton = new CButton();	// Effects	  WS_DISABLED |
  PrimitivesButton->Create("Save the *.Mtl",WS_CHILD| //the select.SaveCurrent
WS_VISIBLE|SS_CENTER,//RectPrimitivesButton// BS_FLAT |// BS_FLAT |
   CRect(288+88+88+16+88+16,35,166+55+200+266+5,35+25)  ,this,IDC_Primitives_BUTTON);
	   PrimitivesButton->SetFont(&m_SSerif8Font); //m_ArialBlackFont		

/////////////////////////////////////////////////////////////////////////////////

 MyStatic_kadr = new CStatic(); 
 MyStatic_kadr->Create("Summa all Laers",//
	 WS_CHILD|WS_VISIBLE|SS_LEFT,//ANIMATION  NOT  WORK
     CRect(88,277,230, 300),this);  
		MyStatic_kadr	 ->SetFont(&m_SSerif8Font); 		
	 




// комбобокс// BS_FLAT |
  m_ComboBox.Create(WS_CHILD | WS_VISIBLE | WS_TABSTOP|//WS_EX_RIGHT| 
                     WS_VSCROLL | CBS_AUTOHSCROLL | CBS_DROPDOWNLIST, 
                   CRect(50, 311, 355+44+28-200,555)  ,  this, IDC_COMBOpreset);
  m_ComboBox.SetFont(&m_SSerif8Font);


  m_ComboBox.AddString( "Diffuse std. preset" ); 
  m_ComboBox.AddString( "Ceramik preset" ); 
  m_ComboBox.AddString( "Mebel lak. preset" ); 

  m_ComboBox.AddString( "Curtain 50- preset" ); 
  m_ComboBox.AddString( "Glass 98- preset" ); 

   m_ComboBox.SetCurSel(3);//             
//00000000000000000000002026_01_20vs2005   000000000000000000000000000000

 MyStaticOpasity = new CStatic();  
 MyStaticOpasity->Create("all Opasity :",WS_CHILD|WS_VISIBLE|SS_LEFT,//SS_RIGHT
     CRect(300-222-22,
	 288+99//вниз
,396-255
,310+99),this); // 
		MyStaticOpasity	  ->SetFont(&m_SSerif8Font); 	
 	 
   MyEditOpasity = new CEdit();
 MyEditOpasity->Create(WS_CHILD|WS_VISIBLE|WS_BORDER
	 |ES_RIGHT |ES_NUMBER,//ДОБАВИЛ
     CRect(320+44-200-22,288+99,368+55-222,310+99),this,IDC_MYEDITOpasity);
 MyEditOpasity->SetFont(&m_SSerif8Font);
 cSpin_Opasity_level.Create(   UDS_SETBUDDYINT | UDS_ARROWKEYS|WS_VISIBLE,
     CRect(311+55+5+55-200-22,288+99 ,
	 355+44+2+44+55-200,310+99),this,IDC_SPINOpasity_level);

 cSpin_Opasity_level.SetBuddy(MyEditOpasity );

cSpin_Opasity_level.SetRange(0,100);

cSpin_Opasity_level.SetPos(12);











//00000000000000000000002026_01_20vs2005   0000000000000000000000000000000000000000000

 MyStaticOpasity = new CStatic();  
 MyStaticOpasity->Create("Illumination :",WS_CHILD|WS_VISIBLE|SS_LEFT,//SS_RIGHT
     CRect(300-222-22,
	 288+66//вниз
,396-255+6
,310+66),this); // 
		MyStaticOpasity	  ->SetFont(&m_SSerif8Font); 	
 	 
   MyEditIllumination = new CEdit();
 MyEditIllumination->Create(WS_CHILD|WS_VISIBLE|WS_BORDER|ES_RIGHT |ES_NUMBER,//ДОБАВИЛ
     CRect(320+44-200-22,288+66,368+55-222,310+66),this,IDC_MYEDITIllumination);
 MyEditIllumination->SetFont(&m_SSerif8Font);

 cSpin_Illumination_level.Create(   UDS_SETBUDDYINT | UDS_ARROWKEYS|WS_VISIBLE,
     CRect(311+55+5+55-200-22,288+66 ,
	 355+44+2+44+55-200,310+66),this,IDC_SPINIllumination_level);

 cSpin_Illumination_level.SetBuddy(MyEditIllumination );

cSpin_Illumination_level.SetRange(0,100);

cSpin_Illumination_level.SetPos(10);


//---------------------2026_01_20vs2005 ------------------------------------------


//
//
// MyStaticDiffuse = new CStatic();  // Laer
// MyStaticDiffuse->Create("Diffuse(SphereMap=Mirror)",WS_CHILD|WS_VISIBLE|SS_LEFT,
//     CRect(288,///////////////
//	 250//вниз
//,396+22+55
//,266),this); // 
//		MyStaticDiffuse	  ->SetFont(&m_SSerif8Font); 	
//

 MyStaticDiffuse = new CStatic();  
 MyStaticDiffuse->Create("Diffuse %",WS_CHILD|WS_VISIBLE|SS_LEFT,
     CRect(300,
	 280//вниз
,396
,310),this); // 
		MyStaticDiffuse	  ->SetFont(&m_SSerif8Font); 	


 cMyEditDiffuse.Create(WS_CHILD|WS_VISIBLE|SS_RIGHT|WS_BORDER|ES_NUMBER,
     CRect(320+44,277,368+55,299),this,IDC_MYEDITDiffuse);
 cMyEditDiffuse.SetFont(&m_SSerif8Font);
 cSpin_diffus_level.Create(   UDS_SETBUDDYINT | UDS_ARROWKEYS|WS_VISIBLE,
     CRect(311+55+5+55,277 ,
	 355+44+2+44+55,299),this,IDC_SPINdiffus_level);

 cSpin_diffus_level.SetBuddy(&cMyEditDiffuse );
cSpin_diffus_level.SetRange(0,100);
cSpin_diffus_level.SetPos(55);

	
/////CMFCButton
 cLoad_Diffuse_Button = new CButton();///////
 cLoad_Diffuse_Button->Create("Load Map",//map        Add	 |WS_DISABLED
	//////BS_FLAT |// BS_FLAT |
	WS_CHILD|WS_VISIBLE|SS_CENTER,
     CRect(320+40+22,322-9,368+66+26,344-9),this,IDC_Load_Diffuse_BUTTON);
		   	   	cLoad_Diffuse_Button	   ->SetFont(&m_SSerif8Font); 	
                 

 MyEditLoad_Diffuse_map.Create(WS_CHILD|WS_VISIBLE|SS_RIGHT|WS_BORDER,
     CRect(266,322-9,320+40+22,344-9),this,IDC_MYEDITLoad_Diffuse_map);
///ЕСЛИ ВКЛ ЭТО=>> MyEditLoad_Diffuse_map.SetFont(&m_SSerif8Font);///ТО рус неПЕЧАТ!!
//
//
//// комбобокс// BS_FLAT |
//  m_ComboBox.Create(WS_CHILD | WS_VISIBLE | WS_TABSTOP|//WS_EX_RIGHT| 
//                     WS_VSCROLL | CBS_AUTOHSCROLL | CBS_DROPDOWNLIST, 
//                   CRect(50, 311, 355+44+28-200,555)  ,  this, IDC_COMBOpreset);


////000000000000000IDC_PENCOLOR200000000000000000000000000000000000

 MyStaticDiffuse = new CStatic(); 

 MyStaticDiffuse->Create("Color correction :",WS_CHILD|WS_VISIBLE|SS_RIGHT,//SS_LEFT
     CRect(277,
	 355//вниз
,383
,375),this); // 
		MyStaticDiffuse	  ->SetFont(&m_SSerif8Font); 	


   MyStatic_PENCOLOR2 = new CStatic(); 
 MyStatic_PENCOLOR2->Create("",WS_CHILD|SS_ETCHEDFRAME | SS_NOTIFY | SS_SUNKEN|WS_VISIBLE,
     CRect(320+44+ 22,353,368+55+ 12,378),this,IDC_PENCOLOR2);


     f_diffusB  = 1; // 	;//iPrimitivSphere_radius
        f_diffusG  = 1; // 	;//iPrimitivSphere_radius
       f_diffusR  = 1; // 	;//iPrimitivSphere_radius

		//Получить указатель на элемент управления
CWnd* pPenColor=GetDlgItem(IDC_PENCOLOR2); 

//Получить координаты элемента управления
pPenColor->GetWindowRect(&rColor); 

//Изменить координаты относительно клиентской области
ScreenToClient(&rColor); 

//Cузить рамку
 rColor.DeflateRect(2,2,1,1);
CBrush swatch;
swatch.CreateSolidBrush(m_Color); 
  //Получить объект контекста устройства
CClientDC dc(this); ////

//Закрашивание индикатора выбранным цветом
dc.FillRect(&rColor, &swatch);


////-------------------IDC_PENCOLOR2---------------------------------







 MyStaticDiffuse = new CStatic();  
 MyStaticDiffuse->Create("//Saturation(FrIm 0-200)",WS_CHILD|WS_VISIBLE|SS_LEFT,
     CRect(277,
	 288+99//вниз
,422
,310+99),this); // 
		MyStaticDiffuse	  ->SetFont(&m_SSerif8Font); 	

 cSpin_diffuse_level = new CSpinButtonCtrl();
 cSpin_diffuse_level->Create(   UDS_SETBUDDYINT | UDS_ARROWKEYS|WS_VISIBLE,
     CRect(311+55+5+55,288+99 ,
	 355+44+2+44+55,310+99),this,IDC_SPINdiffuse_level);
 	 
///////////////////////////////////////////////////////////////////////////////////
//
//
// MyStaticDiffuse = new CStatic();  
// MyStaticDiffuse->Create("Specular Laer",WS_CHILD|WS_VISIBLE|SS_LEFT,
//     CRect(533,
//	 250//вниз
//,396+222
//,266),this); // 
//		MyStaticDiffuse	  ->SetFont(&m_SSerif8Font); 	



 MyStaticDiffuse = new CStatic();  
 MyStaticDiffuse->Create("Specular %",WS_CHILD|WS_VISIBLE|SS_LEFT,
     CRect(300+211,
	 280//вниз
,396+222
,310),this); // 
		MyStaticDiffuse	  ->SetFont(&m_SSerif8Font); 	
		

 cEditSpecularColor.Create(WS_CHILD|WS_VISIBLE|SS_RIGHT|WS_BORDER|ES_NUMBER,
     CRect(320+44+222,277,368+55+222,299),this,IDC_MYEDITSpecularColor);
 cEditSpecularColor.SetFont(&m_SSerif8Font);

 cSpin_SpecularColor.Create(   UDS_SETBUDDYINT | UDS_ARROWKEYS|WS_VISIBLE,
     CRect(311+55+5+55+222,277 ,
	 355+44+2+44+55+222,299),this,IDC_SPIN_SpecularColor);
cSpin_SpecularColor.SetBuddy(&cEditSpecularColor );
cSpin_SpecularColor.SetRange(0,500);
cSpin_SpecularColor.SetPos(144);


/////+++++++++
 MyStaticDiffuse = new CStatic();  
 MyStaticDiffuse->Create("* using map from diffuse",WS_CHILD|WS_VISIBLE|SS_RIGHT,
     CRect(266+222,355+33,320+44+22+261,375+55),this); // 
		MyStaticDiffuse	  ->SetFont(&m_SSerif8Font); 	

/////+++++++++
 MyStaticDiffuse = new CStatic();  
 MyStaticDiffuse->Create("Region",WS_CHILD|WS_VISIBLE|SS_RIGHT,
     CRect(300+211,
	 355//вниз
,320+44+220
,375),this); // 
		MyStaticDiffuse	  ->SetFont(&m_SSerif8Font); 	

 cEditSpecularRegion.Create(WS_CHILD|WS_VISIBLE|SS_RIGHT|WS_BORDER|ES_NUMBER,
     CRect(320+44+222,355,368+55+222,375),this,IDC_MYEDITSpecularRegion);
 cEditSpecularRegion.SetFont(&m_SSerif8Font);

 cSpin_SpecularRegion.Create(   UDS_SETBUDDYINT | UDS_ARROWKEYS|WS_VISIBLE,
     CRect(311+55+5+55+222,355 ,
	 355+44+2+44+55+222,375),this,IDC_SPINSpecularRegion);

 cSpin_SpecularRegion.SetBuddy(&cEditSpecularRegion );
cSpin_SpecularRegion.SetRange(0,100);
cSpin_SpecularRegion.SetPos(22);

/////////////////


 //MyMotionButton = new CButton();//|WS_DISABLED
 //MyMotionButton->Create("1.Standart",WS_CHILD |WS_VISIBLE|SS_CENTER,	// Scene
 //    CRect(661+30+255,16+25+82,780+255,
	// 16+26+23+82),
	// this,IDC_EDIT_SCENE_BUTTON);
	//		 MyMotionButton		  ->SetFont(&m_SSerif8Font); 		
	// 


	//	    MyButtonDelete = new CButton();//высота 2 ряда
 //MyButtonDelete->Create("//2.Arlekino",WS_CHILD|WS_VISIBLE|SS_CENTER,
 //    CRect(661+30+255,16+26+23+25+82+25,780+255,
	// 16+26+23+25+82+25+25),this,IDC_DELETE_KEY_BUTTON);   
	//		MyButtonDelete	    ->SetFont(&m_SSerif8Font); 		

	//	    MyButtonDelete = new CButton();//высота 2 ряда
 //MyButtonDelete->Create("Mtl1",WS_CHILD|WS_VISIBLE|SS_CENTER,
 //    CRect(700+255,16+26+23+25+82+25+25,694+41 +255      //777
	// ,16+26+23+25+82+25+25+25),this,IDC_DELETE_KEY_BUTTON);   
	//		MyButtonDelete	    ->SetFont(&m_SSerif8Font); 		

	//	    MyButtonDelete = new CButton();//высота 2 ряда
 //MyButtonDelete->Create("Mtl2",WS_CHILD|WS_VISIBLE|SS_CENTER,
 //    CRect(694+41+255,16+26+23+25+82+25+25,      771+255  //
	// ,16+26+23+25+82+25+25+25),this,IDC_DELETE_KEY_BUTTON);   
	//		MyButtonDelete	    ->SetFont(&m_SSerif8Font); 		
	// 

	//	    MyButtonDelete = new CButton();//высота 2 ряда
 //MyButtonDelete->Create("Dirt Mask",WS_CHILD|WS_VISIBLE|SS_CENTER,
 //    CRect(700+255,16+26+23+25+82+25+50,771+255,
	// 16+26+23+25+82+25+25+50),this,IDC_DELETE_KEY_BUTTON);   
	//		MyButtonDelete	    ->SetFont(&m_SSerif8Font); 		











	//	    MyButtonDelete = new CButton();//высота 2 ряда
 //MyButtonDelete->Create("//3.Bump Map",WS_CHILD|WS_VISIBLE|SS_CENTER,
 //    CRect(661+30+55,16+26+23+25+82+82+82,780+55,
	// 16+26+23+50+82+82+82),this,IDC_DELETE_KEY_BUTTON);
	//		MyButtonDelete	    ->SetFont(&m_SSerif8Font); 		
	// 



 cCKBOXButton = new CButton();
 cCKBOXButton->Create("Bump",//map        Add	 |WS_DISABLED
	WS_CHILD| WS_VISIBLE | BS_AUTOCHECKBOX,//////| WS_BORDER  
     CRect(661 + 66 + 25,
					277, 
					780 + 55+55,
					300),this,
	 IDC_cCKBOXButton);
		   	   	cCKBOXButton	   ->SetFont(&m_SSerif8Font); 	
                 
///////////////////////////



 cCKBOXButtonDiffuse = new CButton();
 cCKBOXButtonDiffuse->Create("Reverse Bump",//map  Diffuse on      Add	 |WS_DISABLED
	WS_CHILD | WS_VISIBLE  | BS_AUTOCHECKBOX,//////| WS_BORDER
     CRect(661 + 66 + 25,
					316, 
					780 + 55+55,
					336),this,
	 IDC_cCKBOXButtonDiffuse);
		   	   	cCKBOXButtonDiffuse	   ->SetFont(&m_SSerif8Font); 	
                 
//////////////////////////////////

/////cEdit_Bump    cSpin_Bump


 MyStaticDiffuse = new CStatic(); 
 /// - +  небуду ща отрицательный делать тк спины и едиты тока инт понимают (( те плюсы тока!
 MyStaticDiffuse->Create("Bump % ",WS_CHILD|WS_VISIBLE|SS_RIGHT,
     CRect(720,
	 355//вниз
,788//,320+44+220// Jitter(softly)Bump
,375),this); 
		MyStaticDiffuse	->SetFont(&m_SSerif8Font); //////m_ArialBlackFont
/////////
 cEdit_Bump.Create(WS_CHILD|WS_VISIBLE|SS_RIGHT|WS_BORDER|ES_NUMBER,
     CRect(788,355,788+55,375),this,IDC_MYEDIT_Bump);
 cEdit_Bump.SetFont(&m_SSerif8Font);

 cSpin_Bump.Create( // BS_FLAT | BS_FLAT |
	 
	 
	 UDS_SETBUDDYINT | UDS_ARROWKEYS|WS_VISIBLE,//
     CRect(788+55,355 ,
	 788+55+44,375),this,IDC_SPIN_Bump);
cSpin_Bump.SetBuddy(&cEdit_Bump );
cSpin_Bump.SetRange(0,500);
cSpin_Bump.SetPos(133);
/////////////////
			MyStaticDiffuse = new CStatic();///Bump Laer  /////correct Use (KOBPbl, CTEHbl)
			MyStaticDiffuse->Create("* Bump only on Planar", WS_CHILD | WS_VISIBLE | SS_CENTER,
				CRect(661 + 30 + 25,////The Effect/////e("* only on Planar Meshes\n    ", WS_
					 355+33, //вниз
					780 + 55+55,
					375+55),
				this); // MATERIALS
			MyStaticDiffuse->SetFont(&m_SSerif8Font);



/////////////////////////////////////








    PIXELFORMATDESCRIPTOR   pfd;

    memset(&pfd, 0, sizeof(PIXELFORMATDESCRIPTOR));

    pfd.nSize =             sizeof(PIXELFORMATDESCRIPTOR);
    pfd.nVersion =          1;
    pfd.dwFlags =           PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL |
                            PFD_DOUBLEBUFFER;
    pfd.iPixelType =        PFD_TYPE_RGBA;
    pfd.cColorBits =      32  ;	//24
    pfd.cRedBits =          0;
    pfd.cRedShift =         0;
    pfd.cGreenBits =        0;
    pfd.cGreenShift =       0; 
    pfd.cBlueBits =         0;
    pfd.cBlueShift =        0;
    pfd.cAlphaBits =        0;
    pfd.cAlphaShift =       0;
    pfd.cAccumBits =        0;
    pfd.cAccumRedBits =     0;
    pfd.cAccumGreenBits =   0;
    pfd.cAccumBlueBits =    0;
    pfd.cAccumAlphaBits =   0;
    pfd.cDepthBits =        32;
    pfd.cStencilBits =      0;
    pfd.cAuxBuffers =       0;
    pfd.iLayerType =        PFD_MAIN_PLANE;
    pfd.bReserved =         0;
    pfd.dwLayerMask =       0;
	pfd.dwVisibleMask =     0;
	pfd.dwDamageMask =      0;


	m_pDC = new CClientDC(this);
	 hdc = m_pDC->GetSafeHdc();

	int pixelFormat = ChoosePixelFormat(hdc, &pfd);
	if (pixelFormat == 0)
	{
		MessageBox("Error in Pixel format choosing!");
		return;
	}
	BOOL bresult = SetPixelFormat(hdc, pixelFormat, &pfd);
	if (!bresult)
	{
		MessageBox("Error in Pixel format registering!");
		return;
	}
	rc = wglCreateContext(hdc);
	if (!rc)
	{
		MessageBox("Error in OpenGL context create!");
		return;
	}
	;

	if (!wglMakeCurrent(hdc, rc))
	{
		AfxMessageBox("Error in OpenGL - Aero temes Windows unsupported");
		return;
	}

/////  the source scrypting Andrew V. Volodikow










		bLoad_Mtl=1;
LoadMtlSelObj_odyssey2509gmail();
 Sleep(500);	///05с задержка в появлении проги -- для заставочной картинки



char chPathSelObj[244];
	GetPrivateProfileString("MtlEditor","FullPathMtlSelObj",
    " *.Mtl file of sel.Obj NOT FOUND !!!  Please Load *Mtl file(Click Menu). ",chPathSelObj,243,	
	"Barra3d.ini" );

WritePrivateProfileString("MtlEditor","FullPath_Save_MtlSelObj",
      chPathSelObj , 	
	"Barra3d.ini" );




}
//////////////
 
   void CMainWin::OnPaint()//Great		OnPaint();
{
	CPaintDC dc(this);
	HDC hdc = m_pDC->GetSafeHdc();
	
}
/////////

////////////////////////////
afx_msg void CMainWin::OnDestroy()
{
	HDC hdc = m_pDC->GetSafeHdc();
	wglMakeCurrent(hdc, rc);
	wglDeleteContext(rc);
	CFrameWnd::OnDestroy();
		  
}

/////  the source scrypting Andrew V. Volodikow


//////////////////

