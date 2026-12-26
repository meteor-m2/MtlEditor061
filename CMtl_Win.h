#include "MtlCMyButtons.h"
#include <AFXDISP.h>
#include "afx.h"
#include <direct.h>

#include "doBumpCubeGoesHere.h"


// Design and implementation by AndrewVasilivych Volodikow


#include <gl\glu.h>	/////    Andrew V. Volodikow
  #include "afxcmn.h"//CSpinButtonCtrl
#define S cDB.uScene[cDB.iCURRENTuScene]
#define Ani cDB.uAniTbl[isAniTbl][Kadr]

class CSample : public CWinApp{public:	BOOL InitInstance();};

////////////ATabTabOTHEROTHERLL_SVET///////
class CMainWin : public CFrameWnd
{
public:	

bool bTempCMainWin  ;
	CBump  cBumpMain;

	void	Delaem_srazu_BUMP_OpenCV(CString  CStDiffuse_Image_PUT);//256  //CString	sPUT_Diffuse_Image;
	void		Delaem_srazu_BUMP_FreeImage(CString  CStDiffuse_Image_PUT);//256 
		void Malevi4_pod_CheckImage();//int

		void MtlEd2ObDrw_CheckImage_from_https_real_mtak_hu_136611_1_KovacsD_Lehel_Szamitogepes_grafika_2021_pdf();//

	//		GLuint	i_textureMtl_defaultBMP[1];		// Storage for 1 textures
	//			AUX_RGBImageRec *pTextureImageRec;				// Record To Store RBG Data From The Bitmap
	HDC hdc;

			float		f_diffus ;//cюда с бутона

		  const char* p_F_log;      // Переменная для вывода в файл
		  const char* p_charDiffuse;      // Переменная для вывода в файл

			void ClickLOAD_DIF_IMG();//

					int iSHININES ;

			bool bLoad_Mtl;

			void LoadMtlSelObj_odyssey2509gmail();//

					float fOpasity_level ;//из инт во флоат

					float fEmission_so_spina ;//cюда с бутона



void Click_SaveMtl_SelectObj___AndrVasilich_odyssey2509_gmail();//


CString	sGetNmSelObj ; 

CString	 sGet_newmtl; 



private:

CString	sPUT_Diffuse_Image;



protected: 
	
		CEdit  cEDITOpasity  ;//

	
			CEdit cEDITIllumination   ;//

	
	
	
	// control bar embedded members
	CStatusBar  m_wndStatusBar;
	CToolBar    m_wndToolBar;//
	   
			CFont m_SSerif8Font;	
		afx_msg void OnClose();
	

			   	CFont m_ArialBlackFont;


     CComboBox m_ComboBox;  // UINT nIDEvent


	DECLARE_DYNCREATE(CMainWin)

	afx_msg void OnSize(UINT nType, int cx, int cy);

	afx_msg void OnReleasedcaptureSlider(NMHDR* pNMHDR, LRESULT* pResult);
	 afx_msg void OnCustomdrawSlider(NMHDR* pNMHDR, LRESULT* pResult);



    bool b_Mtl_jpg_na_meste;
      bool Test;
  
//
//
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

	DECLARE_MESSAGE_MAP()//ОБРАБОТКА РЕАКЦИИ НА КНОПКИ

public:		////CRect 			rColor,	  ; 
float fSHININES ;

 void  glBr_PrimitivSolidCube(float size);
	   CSpinButtonCtrl cSpin_SpecularRegion   ;
float fSpecularColor ;

bool bDiffuseLaer;
bool  bSpecularLaer;bool bAllLaers ;

	   CSpinButtonCtrl  cSpin_diffus_level  ;

	   CSpinButtonCtrl*  cSpin_diffuse_level  ;

	   CSpinButtonCtrl     cSpin_Opasity_level ;
	   CSpinButtonCtrl     cSpin_Illumination_level ;


void ClickCKBOXButtonDiffuse();//
void ClickCKBOXButton();//
void OnViewLoad_Diffuse();//
 	   CButton*  cCKBOXButton  ;
 	   CButton*  cCKBOXButtonDiffuse  ;


 	   CButton*  cLoad_Diffuse_Button  ;
 CButton*  MyShowButton  ;
 				CString	sNomer_sCurrentScene;  

int OnCreate(LPCREATESTRUCT lpCreateStruct);

    int iPrimitiv_Box_LengthY_in_mm 	;//iPrimitivSphere_radius
   int iPrimitiv_Box_HeightZ_in_mm  ;//iPrimitivSphere_stacks
    int iPrimitiv_Box_WidthX_in_mm 	;//iPrimitivSphere_slices
    int  iReloadMap	;//iPrimitivSphere_radius



    int  iSet_light_intensity 	;//iPrimitivSphere_radius





int  iPrimitiv_Plane_WidthX_in_sm  	;//
int  iPrimitiv_Plane_LengthZ_in_sm  	;//

			 int iLOADLASTSCENE,iPrimitiv_Plane_ClrR,iPrimitiv_Plane_ClrG,iPrimitiv_Plane_ClrB,
				 
				 		   iCURuSceneglLoadNamePartikli,
				 
				 im_ComboBoxSET_RENDER ,iVerhManipulationBUTTON,	x;
	   CRect RectManipulationBUTTON,RectMaterialsBUTTON,
	RectPrimitivesButton ,	  RectImportBUTTON ,RectLightsBUTTON,RectParticlesBUTTON	; 
				CWnd *pWnd;	

	
	int drawmode; 

			 int iID_Parent[55] ;


	int  iNNmr_nomer_NAni;
			 	int	 Kadr,isAniTbl; 

			 char*  p_chTEMP  ;
	FILE *file	;
 				 	FILE *file2	;
							 
			  	void	  SetColor_Win_Color   ();

	void	  DrawOpenGL_1_i_3_CFEPbl   ();

	void	  DrawOpenGL_2_sferaSPHERE_MAP_OK   ();

	  	void	DISABLE_ALL_BUTTON_manipulation  	  (     	 );

				  	void	MtlEd2ObDrw()  ;//CStri
								  	void	AVVldkff_MtlEd2_DrawDiffuse()  ;//CStri
  		
	void	NEW_DrawDiffuseCopy2026_SfereMap()  ;//CStri



			  	void	LOAD_SCENE_MERGESCENE()  ;//CStri
	

		  		CString	 sTEMP2, s_vrsion ,	sNEW_FileSCENE , sBARRA_FOLDER  ;

			 int iNOMER_3D_OKNA,  iSTART_PROGI;

			    bool bTEMP ,bNO_MERGESCENE__LOAD_SCENE, bSTERET_BAT_FILE;
	
	
	
	float fTipSLFog,f_Tes2	,  fAlpha, Rotate_YR,	 fAlpha2
					
					
					,    fLight_SPOT_CUTOFF,fLight_SPOT_EXPONENT	;
			CString	 sSTERET_BAT_FILE,  sTitleRndWnd_informProces,     sFlrLightTBL,sStrSizA,	sStrIntsA;
			 



	  int	  iTEMP2  ,	    iClick_Front_Right_Top_Left_Back_Bottom_Look_Camera  
,
	 iShowCursor_inX,iShowCursor_inY
		  
		  ,
		  		 	iRndWndW ,
	iRndWndH
		  
		  
		  
		  
		  ;	
 	char *p_chTitleRndWnd_informProces
		  ;	   bool  bTENIvkl;


						  

			  	 	float  fsizSLFog,  fStrSizA,fRngStr,fRISUEM_RING,  fchekDEPT, fStrIntsA,	fStrRtt,fStrPoint;	
							 







 			 bool bSELECT_PRTICLS,	bSpotlightFog, bReflectivity,bGLOWflare ;
		   	CString	sNAME_NEXT_Object,sNAMEnewFLAREtabl	;

		  int iClyckPlay,i_risDRUGIEobj0_NASHobj1;
			float	f_diffusB ;	 
			float	f_diffusG ;	 
			float	f_diffusR ;	 


 struct	strPARTICL				// Create A Structure For Particle
{
 	float	 fTrStartX;						// X Position
	float	fTrStartY ;						// Y Position
	float	 fTrStartZ;						// Z Position
	float	fVectorX ;						// X Direction
	float	fVectorY ;						// Y 
	float	fVectorZ ;		 
	int iLifeParticl;
	int iStartKadr;	 	float	fSize ;	
};		 
		 
struct	strPARTICLES_EMITTER					// Create A Structure For Particle
{
 		 	CString	sParent	;

	

	  	float	 fTrXNode;						// X Position
	float	fTrYNode ;						// Y Position
	float	 fTrZNode;	 
	float	fRtXNode ;						// X Direction
	float	fRtYNode ;						// Y 
	float	fRtZNode ;	 
	
	
	float	 fTrX;						// X Position
	float	fTrY ;						// Y Position
	float	 fTrZ;		float	fSpeed ;	
					// Z Position
	float	fRtX ;						// X Direction
	float	fRtY ;						// Y 
	float	fRtZ ;		float	fSize ;	
	 	int iLife;
	   	float	Particl_per_Kadr  ;	
		   int iStartKadr;
		   int iEndKadr,iRandom,iRandomVector;
		

	bool	   bCOLOR_ATTENUATION_PRTICLE	,bRandomSize,	bRandomSpeed
	 ; strPARTICL   	Particl [9999] ;	
};
		 	  	
strPARTICLES_EMITTER  EMITTER[99];	

		 


	      int  iID_EMITTER, i_tknuly_v_teapotPrimitivesDlg_12345;

	 	 	CString		sPrticls;

				 COLORREF 	  m_Color  ; 
		CRect 			rColor,	rAmbColor  ; 


  
   	 	   void	  TEST();
		  

		 void	 ClickIDC_PENCOLOR22026_02_11_ClrCorrect_odyssey2509gmail	  (     	 );
	
	  	void	 OnViewParticlesPanel	  (     	 );
	void OnViewPrimitivesPanel(     	 );
			
		 void	 CLICKED_ModelerBUTTON	  (     	 );



		   	int 	iFOR_MessageBox  ;	
	

float TeapotRotatef;


		int 	  iTobiTHE_ONE_SHADOW  ;
	
	
	CString    
		sLumLvlTbl, sFLARE_PARENT_OBJ,	sVVERHU_OKNA  ,	
		sNOMER_VERSII,
				sNAME_SEL_ID[999] ,

					sAKTIV_ORTO,
				
				sSHOW_NAME_LIGHT_in_3D_VIEW,  sNAME_LIGHT;
		float   fNEW_LIGHT	,fNAni_izOther	 ,	fSTAVIM_PROZRACHN_OBJ
		   
		  	  ,fLightRotatef_X
			,fLightRotatef_Y

	
		,	
			
			 fDifR_the_Material ,  fDifG_the_Material ,
			 fDifB_the_Material 	;
	 void	ALL_SVET	  (     	 );
 	 float RazmnogTEXTURU_po_meridian, RazmnogTEXTURU_vdol_osi;

			float	fTeniVertexKoord0[3] ,fDifMapping ;
		  
							float	fTeniVertexKoord1[3]  ;
		  
						 			float	fTeniVertexKoord2[3]  ;
		  		    
				 int   i_selected_brs_Nomer;
				
 




		   CClientDC	*m_pDC;
			   HWND	hWnd;
RECT	rect;
HGLRC rc;

		 float 	fPOINTSshadowVertex[3][3] ;


		int	  	  point_treugolki   ,
   iTENI_BLEND, i_MEX_SGI_ili_3DSMAX     ,iIDLoadObject_obj_3ds      ;
	   float fLOAD_OBE, fFOG_R ,fFOG_G,fDEPTH_BUFFER	,fFOG_DENSITY ,fFOG_B,frotate_flare	,
		   fFOG_END, fFOG_START	,

			fStar_Point
							   ;
		 char* ch_Obj_file;
			  
		   	CComboBox    TESTCombo;
				
 					 void    COMBOpresetVolodikow ();
	  				
		int sostoyanie_m_ComboBox ; 			
		
   			   void   BG_Load_tga  ();
		
	float     fORTO_ZOOM,  fTEMP, fTEMP2,	fBG_ENABLE,
	fORTO_ZOOM_BOTTOM	,
	fscene_move_y_BOTTOM	,
	fscene_move_x_BOTTOM	,	ftemp,
	fORTO_ZOOM_BACK	,
	fscene_move_y_BACK	,	
	fscene_move_x_BACK	,
	fORTO_ZOOM_LEFT	,
	fscene_move_y_LEFT	,
	fscene_move_x_LEFT	,
	fORTO_ZOOM_TOP	,			 	fPRNT_OBJ_Light_Z	,
	fPRNT_OBJ_Light_Y	,
	fPRNT_OBJ_Light_X	,
	fscene_move_y_TOP	,
	fscene_move_x_TOP	,
	fORTO_ZOOM_RIGHT	,
	fscene_move_y_RIGHT	,
	fscene_move_x_RIGHT	,
	fORTO_ZOOM_FRONT	,
	fscene_move_y_FRONT	,
	fscene_move_x_FRONT	,
			  	 	fLIGHT_PARENT_X,	fLIGHT_PARENT_Y,
						fLIGHT_PARENT_Z;





					 void   SOZDAEM_NEW_LIGHT();
								
						  void  ClickOPTION_kadr_BUTTON ();
				
		 	 	 

 int   	textur_id[9];
			 int      iPROEKTION,iLensFlare,iTEMP,	iX_BUTTON,	iY_BUTTON,	 iZ_BUTTON	 ,
 iFlush ;

			
/////   the source scrypting Andrew V.  AndrewVasilivych Volodikow
/////	E-mail:  odyssey2509@yandex.ru    odyssey2509@gmail.com 
/////	S.Razina Street, 
/////	gorod Kaluga, 248002
/////	RUSSIA.

			 


		bool  bOnSize , bFlush;

 	char chTEMP[254];
		float   fMY_FOG_TIPE,fLightR,	fMy_GL_LIGHT,
		fLightG, 
		fLightB , fAmbR,fAmbG,fAmbB,				 
    obj_move_Z  , obj_move_Z2, obj_move_Z1, obj_move_X2, obj_move_X1,obj_move_X   ;
	  char ch_MessageBoxTEST[10];//
	   CString     sLOADLASTSCENE,	sPUT_Barracuda3D_FOLDER	,sPUT_SPECULAR_Image,
		   sDEBUG_MODE	  ,	 sFile_LIGHT  ,sEdit_Diffuse_Image	,

		   sNOMERkadra  ,sFOLDERS_IMAGES, sDiffuse_Image,   sPUT_Reflectivity_Image    ;








//****************** нижняя  ПАНЕЛЬ
			 
			 //----------------


 CButton*  MyButtonNEXT_KEY;//высота 2 ряда


 CButton*  MyButtonGO_END;//высота 2 ряда

 CButton*  MyButtonPLUS_ONE;//высота 2 ряда

 CButton*  MyButtonPLAY_BEK;//высота 2 ряда

 CButton*  MyButtonBEK_KEY;//высота 2 ряда

 CButton*  MyButtonGO_1;//высота 2 ряда

 CButton*  MyButtonMINUS_1 ;//высота 2 ряда
	  CButton*  m_CheckBox ;//высота 2 ряда

		  CButton*  m_CheckAutoselect ;//высота 2 ряда
			 
	/////////****************


		    CStatic* MyStatic2; 



   CStatic* MyStatic_kadr; 
   CButton*	    MyButtonDelete ;//высота 2 ряда
   CButton*  MyButtonPAUSE;//высота 2 ряда


 

	////////////////////////// MyParentButton MyDeleteButton
  		  
  
 
    CButton*    MyMotionButton ;
  

	
	
	
	
	// виртуальная процедура ответа на правую кнопку
//   afx_msg void OnKeyDown( UINT, UINT, UINT ); 
         // виртуальная процедура ответа на клавишу
CButton* LightsButton;
   CButton* MyButton; // Указатель на объект кнопка
		 CStatic* RIGHTStatic; // УказатеLightsButtonStaticReactionлMyStaticь на объект надпись

			
	 CButton* PrimitivesButton;
   		 CButton* EffectButton;
					
	 		 CButton* SceneButton;
		
      CStatic* StaticReaction; // УказатеEffectButtonлMyStaticь на объект надпись	 Sel_CAMERAS_Button
				   
   	        CStatic* StaticViewReaction; // УказатеEffectButtonлMyStaticь на объект надпись	 Sel_CAMERAS_Button


 CStatic* MyStaticOpasity; // УказатеEffectButtonлMyStaticь на объект надпись	 Sel_CAMERAS_Button


 CStatic* MyStaticDiffuse; // УказатеEffectButtonлMyStaticь на объект надпись	 Sel_CAMERAS_Button

 CStatic* MyStatic_use; // УказатеEffectButtonлMyStaticь на объект надпись	 Sel_CAMERAS_Button

 CStatic* MyStatic_PENCOLOR2; // УказатеEffectButtonлMyStaticь на объект надпись	 Sel_CAMERAS_Button

    CEdit* MyEditOpasity  ; 

    CEdit*  MyEditIllumination ; 

   CStatic* MyStatic; // Указатель на объект надпись
    CEdit* MyEdit  ; 
	CEdit 	MyEditLoad_Diffuse_map; // Указатель на объект поле редактирования
			    CEdit  cEditSpecularRegion ; 
	CEdit 	MyEditLoad_Mtl_file; 
    CEdit cMyEditDiffuse  ;   CEdit  cEdit_Bump ; 
/////    

	CRect cr;
  CSpinButtonCtrl   cSpin_Bump ;
  CSpinButtonCtrl cSpin_SpecularColor   ;

   CEdit  cEditSpecularColor ; 

			  int i_gluk_test   ,  
			  		Movelmousx 	 ,  

		 Movelmousy     ,  

       
				  		  		   	iPRAV_KRAY_OKNA_for_OpenGL,
					 	iNIZ_KRAY_OKNA_for_OpenGL,


				  
				  	  	iPRAV_KRAY_OKNA,  
					 	iNIZ_KRAY_OKNA


				  
				  
				  ;

		 	  	  	 int vmrps ;

		 



	   	CString	 sObj_file,	sTEMP,
			
			
			   
sDEFOLT_IMAGES_FOLDER  ,  sFOLDER_IMAGES,
sDEFOLT_OBJECTS_FOLDER	   ,

			
			
			
			
			sDefaultFolder,        sBUFFER,	sAni  , sNomerNEWAniTbl	;


			

		  	 	CString	 	sNameAniTbl, sNameAniTbl_SEL_OBJ	;

	   float    Translate_Z_AKTIV_ELEMENT ,Translate_Y_AKTIV_ELEMENT ,  Translate_X_AKTIV_ELEMENT ,
		   	 
	   
Rotate_X_AKTIV_ELEMENT,
		Rotate_Y_AKTIV_ELEMENT,
		Rotate_Z_AKTIV_ELEMENT	 ;
//extern bool Captured;
bool	Captured ;//   = false
//extern bool RCaptured;
bool	RCaptured ;// = false
//bool	enable_rotate_view_button  ; //= true

	
	
	
	
	float  f_move_KADR_SLIDER_POSITION_nextKey  ;//0-1

		   
		   
		   		 int  	iKREATE_KEY,	iPRES_BOTTON_GO_TO_KEY		,
	iSOSTOYANIE_REAKTION_PANELI,	iNEW_KEY_OK,			iSET_KADR_SLIDER_POSITION_Key	;//0-1

		   


				  
	  	 int  iPRES_BOTTON_DEL_KEY ;//CMainWin
 
						float  fKey2   ,
						 fTrX2	 ,
						   fTrY2  ,
							 fTrZ2	 ,
							fRtX2	,	   
							  fRtY2		,
								fRtZ2	 ,
								  fScX2	  ,


										fRtZ0 ,
										 fRtY0	,
										fTrX0	  ,
										   fTrZ0	,
										  fTrY0		  ,
											  fRtX0		,
												fScX0	 ,
												  fScY0	  ,
													fScZ0	,
												 





									 fScY2	 ,
									   fScZ2	 ,
										 fMpTrX2	,
											fMpTrY2	  ,
											   fMpTrZ2	 ,
												   fMpRtX2	,
													  fMpRtY2  ,
													   fMpRtZ2	,
													   fMpScX2	 ,
														 fMpScY2  ,
														  fMpScZ2  ;
		





	 int iNameUSING  ,render_mode_select, iSEARCH_READY;

   	 float Scale_X, fSpecular_Region,fLuminosity, fTransparent,  fReflectivity_Level,  fSpecular_Level ,fDiffuse_Level  ;


	 		bool	bTEXTURES_zagruzily  ; // FALSE

				 			

	CString	   sMessageBoxTEST  , sNameNewObj,  sNAME_OBJ,   sNObj,   sBUFER_Who, stTb, sPr654ntTAB,   sNEW_PrntTAB ,
		sPrntTAB2,
		sPrntTAB,	s2BUFFER_0,sBckTb;

		int	iFLAG_LoadAll_TEXTURE, iClick_Look_VIEW_BUTTON, iAKTIV_ELEMENT, iReadOBJ, iPROVERKA_START_KODE;
	
	
  						
			  
		  			  
		  
/////////////qwerty	 vStartClick_Look_VIEClickObjectButtonPODTABLIZYW_BUvStartClick_Look_VIEW_BUTTONTTON
	float ambient_light_intensity,flmous456x12;
	  	CString	  sDEFOLT_SCENE_FOLDER,   strBEKGROUND;
			float fRegionZice  ;
					
////////qwerty			   qwerty  qwerty

	 	 int  TypeLight ,iFINAL_KADR,   iAniTbl_CAMERAgluk,  iERROR_LOAD_OBJ  ,i_flag_shkale,iBEKGROUND, iFLAG_LOAD_SCENE;
 //    float
 	  	   void OnViewIDD_DIALOGParent() ;

	  	float  fMousChustvitelnost  , 
				   	fCENTER_Rotate_X ,  fCENTER_Rotate_Y ,fCENTER_Rotate_Z  ,
						fMousPREFERENCE			 ,
			fMove_Center_X, fMove_Center_Y , fMove_Center_Z	 ;

	CBitmap m_bmapCentered;
	BOOL m_transparentText;
	  	    void OnDialogsCenter();




	  	    void On_OPEN_Lessons__start_index_html_in_HELPFolder();


	  	    void OnAboutFreeImage();



 	 	CMainWin();
		  
	   			    void 	Load_SPECULAR_Image (); //ЭТОWORKING_3D РАБОЧАЯ ФУНК А ЕСТЬ ЕЩЁ ДЛЯ ТЕСТА


						 
	
	int	 FLAG_loadscene ;
	  		 	int		iTREBA_ZAKRYT_BAZU_SCENY ;



	  	float fltLight_Intensity;

	  
				 	CString   stFileNameSCENE  ;
	  void  ClickTEST_BUTTON();
			 



	float fLight_intensity3D  , f_cam_zoom_graduss  ,	fCameraPosition_X		, fCameraPosition_Y		,  fCameraPosition_Z
 	  , 
	fCamerarotate_y , 	fCamerarotate_x,	fCamerarotate_z 

   ;
		CString     sFromSelBox;
 CComboBox    m_SelectComboBox;

	int nomer_tga_in_brs;

	CString   str_NameActivObj ,sPUT_BG_Load_tga;



char ch_nomer_the_materiala_in_brs[10];

int   sostoyanie_select_paneli ;



int	iTargetCamPosition_X ;
int	iTargetCamPosition_Y   ;

int	iTargetCamPosition_Z   ;


int   nomer_in_brs ;	

	   
	   int   aktiv_look_or_camera ;






 int nomer_kadra;
 	 char ch_nomer_in_brs[10];//=ch_mous_ry"1"


int      look_or_camera_or_proektion;


int X_knopka_enable;
 CString m_brs_Name; //имя окна[10] ввода - это в вин.h


	    CButton* XButton;
		  CButton* YButton;

		    CButton* ZButton;





 	void	Select_in_m_SelectComboBox (	);//int nomChangeDatesObjDrawer_objekta_iz_ini

	
public:	

int sourceLight_positionX,sourceLight_positionY,sourceLight_positionZ;//GLfloat *** если вместо инт флоат то *-* непроходит/только положит знач/

int  isNameNEWAniTbl, Light_positionX,iTMP_MOVE_MOUS_X,iTMP_MOVE_MOUS_Y,    Light_positionY, Light_positionZ;//GLfloat *** если вместо инт флоат то *-* непроходит/только положит знач/

float fLight_positionX,scene_move_x , scene_move_z  ,  scene_move_y ,fLight_positionY,fLight_positionZ;//GLfloat *** если вместо инт флоат то *-* непроходит/только положит знач/



	int  drawmode2 ;
 	char*  ch2peremennayaGet_rightmous_x;//brs_rotate_xbrs_rotate_y
 	char*  ch2peremennayaGet_rightmous_y;//brs_rotate_xbrs_rotate_y
				   
	char*  ch2peremennayaGet_leftmous_y;//brs_rotate_xbrs_rotate_y
char*  ch2peremennayaGet_leftmous_x;
char* ch_1_peremennaya_The_aktivn_element  ;/////[10]//////
			char* ch2peremennayaGet_leftmous_z ;//brs_rotate_xbrs_rotach2peremennayaGet_leftmous_yte_y


	float view_zoom_graduss;
 


			
	    void OnViewIDD_Add();


  int sostoyanie_knopok_view_paneli, iStaroeMestoX,iStaroeMesto_y ;
int sostoyanie_knopok_Reaction_paneli;


void  ClearScene ();

void  SaveSceneAs ();

	int  flag_tga_Load;

 	int  flag_ObjLoad;
  




 
int MapRotate_X;

int MapRotate_Y;
int MapRotate_Z;
		   float MapTranslate_Z  , MapTranslate_X     , MapTranslate_Y         ;

int MapScale_X;
int MapScale_Y;
int MapScale_Z;

  char ch_MapScale_X[100];//ch_Translate_YTranslate_Y
  char ch_MapScale_Y[100];//ch_Translate_YTranslate_Y
  char ch_MapScale_Z[100];//ch_Translate_YTranslate_Y


 char ch_MapRotate_X[100];//ch_Translate_YTranslate_Y

 char ch_MapRotate_Y[100];//ch_Translate_Y
 char ch_MapRotate_Z[100];//ch_Translate_Y

 char ch_MapTranslate_Y[100];



 char ch_MapTranslate_X[100];


 
float Translate_Y  ,   Translate_X   , Translate_Z  ;
float Rotate_X;

float Rotate_Y;
float Rotate_Z;

float Scale_Y;
float Scale_Z;

  char ch_Scale_X[100];//ch_Translate_YTranslate_Y
  char ch_Scale_Y[100];//ch_Translate_YTranslate_Y
  char ch_Scale_Z[100];//ch_Translate_YTranslate_Y


 char ch_Rotate_X[100];//ch_Translate_YTranslate_Y

 char ch_Rotate_Y[100];//ch_Translate_Y
 char ch_Rotate_Z[100];//ch_Translate_Y

 char ch_Translate_Y[100];


 char ch_Translate_Z[100];

 char ch_Translate_X[100];



void LoadScene ();



   afx_msg void OnTimer( UINT );  

	void OnViewFILE_LISTSPanel() ;


	


char  FileNameOBJECT[500];

			   

char FileName[500];

int test_load_image_diffuse ;

HBITMAP hbm;
	CStatic	m_Picture;
	char FileName_IMAGE_DIFFUSE[20];//[500]


afx_msg void OnViewPREFERENCE();
 void Load_LAST_MATERIAL();


	int   specular,cameray,camerakren;
int WindX, WindY;

	float   deltaz, 	scenerotate_x, 
				scenerotate_z, 

		scenerotate_y,
	  
		 light_position_X,
	   light_position_Y, light_position_Z, 
 lmousz,    deltax ,deltay,rdeltax,rdeltay,rmousy,rmousx,lmousZ, lmousy , lmousx ;
	

		int     iCaptured ,

	diffuse_r,
		 diffuse_level,
		diffuse_g,
		diffuse_b,
			 Light_color3D_R ,Light_color3D_G,
Light_color3D_B,shinines_region ;//


 POINT	click;
POINT	p;


//	CMainWin();
	BOOL PreCreateWindow(CREATESTRUCT &cs);
	afx_msg void OnDestroy();
//	afx_msg 
		void OnPaint();
   //afx_msg void OnMouseMove( UINT, CPoint ); 
void OnOpenImage();



void  OnOpenAbout();
	CMenu m_wndMenu;	// Это наш класс Меню



 void OnViewMATERIALPANEL();//afx_msg

 void OnViewLightsPanel();//afx_msgOnViewLIGHTS

 void  OnViewIDD_About();//afx_msgOnViewLIGHTSOnViewLightsPanel





	  	    void Load_Mtl_fileGLOBAL ();

	  	    void On_333x333 ();
	  	    void On_33x33 ();
	  	    void On_1std ();

int iPoligon_in_gluSphere  ;//333




 };



