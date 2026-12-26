AfxMessageBox("и вылет после");//	MessageBox(NULL, "Failed .","ERROR", MB_OK | MB_ICONEXCLAMATION);
#pragma comment(lib, "opengl32.lib")
+++++++++++++++++ void CMainWin::OnAboutFreeImage()+++++++++++++++++++++++++++++
D:\Barra3DMtlEd3\2026_12_20_VSt2005\MtlEd06\*

__asm WindowProc












++++++++++++++++++++++++++++++++++

+++++++++++++++++++++++++++++++++++ glBindTexture(GL_TEXTURE_2D, textureS[1]); ++++++++++++++++++++++++++++++++++++++++
//////-----------------FreeImage---------------------------------------
Delaem_srazu_BUMP_OpenCV(sPUT_Diffuse_Image);//256  //CString	sPUT_Diffuse_Image;
cBumpMain.bLOAD_BUMPtexturs = 0;
				}
				bTEXTURES_zagruzily = TRUE; // FALSE
			}
glBindTexture(GL_TEXTURE_2D, textureS[0]);///указать эту текст текущей!!

++++++++++

if (iReloadMap	> 38)// *10  
{  // AfxMessageBox(sPUT_Diffuse_Image);///"r"
	iReloadMap = 0;
	bTEXTURES_zagruzily = FALSE; // 
	LoadMtlSelObj_odyssey2509gmail();
}


++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++

  BEGIN
        MENUITEM "About Autor",                       IDD_DialogsCenter
        MENUITEM "About FreeImage Library",                       IDD_DialogAboutFreeImage
    END

 ON_COMMAND(IDD_DialogsCenter,OnDialogsCenter)
 ON_COMMAND(IDD_DialogAboutFreeImage,OnAboutFreeImage)
+++++


https://sourceforge.net/projects/barra3dmma/
++++
odyssey2509@gmail.com


 
+++++++++++++++++++++++++++++++++++++++++++++++++++++

BS_FLAT

//////////
int Spin_Bump  =cSpin_Bump.GetPos();
//AfxMessageBox(_T(Spin_Bump));//
fTEMP = static_cast<float>(Spin_Bump);//cюда с бутона
cBumpMain.CBump_fBump_1f =fTEMP/100;//cюда с бутона

///////////CBump_fMAX_EMBOSS

if (cBumpMain.bDiffuse_on_BUMPcube) {//               
			
		 cBumpMain.CBump_fBump_1f 	= -cBumpMain.CBump_fBump_1f 	;////  -0.014f==100	// 0.55==0.007
//////////////////-CBump_fMAX_EMBOSS/
			}
+++++++++++++
////////
 cEdit_Bump.Create(WS_CHILD|WS_VISIBLE|SS_RIGHT|WS_BORDER|ES_NUMBER,
     CRect(788,355,788+55,375),this,IDC_MYEDIT_Bump);
 cEdit_Bump.SetFont(&m_SSerif8Font);

 cSpin_Bump.Create(   UDS_SETBUDDYINT | UDS_ARROWKEYS|WS_VISIBLE,
     CRect(788+55,355 ,
	 788+55+44,375),this,IDC_SPIN_Bump);
cSpin_Bump.SetBuddy(&cEdit_Bump );
cSpin_Bump.SetRange(0,500);
cSpin_Bump.SetPos(55);
////////////////
GLfloat fMAX_EMBOSS	= 0.014f	;//-0.014f						// At A Cost Of Lower Quality (More Artifacts Will Occur!)




+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
ON_BN_CLICKED(IDC_cCKBOXButtonDiffuse,ClickCKBOXButtonDiffuse)//ReClickLOAD_DIF_IMGnderToJpeg

IDC_cCKBOXButton
++++++
22222222222222222222222222222
//pCBump->bDiffuse_on_BUMPcube =   0  ;////вылет
cBumpMain.doBumpCubeGoesHere222(); //+
++++
	WritePrivateProfileString("MtlEditor","bDiffuse_on_BUMPcube",
      "1" , 	
	"Barra3dini" );
+
	char PathSelObj[222];
	GetPrivateProfileString("MtlEditor","bDiffuse_on_BUMPcube",
    " on_BUMPcube ",PathSelObj,243,	
	"Barra3d.ini" );
	//MessageBox(NULL,PathSelObj,"ERROR", MB_OK | MB_ICONEXCLAMATION);
int num =  atoi(PathSelObj);
	if ( num==  1)//! 
		{ 
		glTexEnvf(GL_TEXTURE_ENV, GL_TEXTURE_ENV_MODE, GL_MODULATE);
				glBindTexture(GL_TEXTURE_2D, texture[filter]);
				glBlendFunc(GL_DST_COLOR, GL_SRC_COLOR);	//+COLOR
	


++++++++++++++++++++++++++ClickCKBOXButton+++++++++++++++++++++

 cCKBOXButton = new CButton();
 cCKBOXButton->Create("CKBOX",//map        Add	 |WS_DISABLED
	WS_CHILD | WS_VISIBLE | WS_BORDER | BS_AUTOCHECKBOX,
     CRect(300, 288+99,396,310+99),this,
	 IDC_cCKBOXButton);	   	cCKBOXButton ->SetFont(&m_SSerif8Font); 	
 +++++            
	ON_BN_CLICKED(IDC_cCKBOXButton,ClickCKBOXButton)//ReClickLOAD_DIF_IMGnderToJpeg
++++
///////////////////
void CMainWin::ClickCKBOXButton() 
{
		if (cCKBOXButton->GetCheck() == BST_CHECKED) 
		{ AfxMessageBox("и вылет после");} // Флажок отмечен
}
///////////




++++++++++++++++++++++++++++++D:\Barra3DMtlEd3\2026_11_18_SPHERE_MAP\po_otdelnosty_SPHERE_MAP_----0ld\MtlEd2\*+++++++++++++++++++++++++++++++++++++++++++
сделай=
1  загр по дефолту брииз текстуры image.jpg
(в конструкторе)

	bool	bDiffuse_on_BUMPcube = 1;				


 MyStaticDiffuse = new CStatic();  // Laer
 MyStaticDiffuse->Create("Diffuse(SphereMap=Mirror)",WS_CHILD|WS_VISIBLE|SS_LEFT,
     CRect(300,
	 250//вниз
,396+22+55
,266),this); // 
 +++++++++++++++++++

if(iNOMER_3D_OKNA==2)//диффузе шаремап= (ask mirror)
{
	
// 2. Включаем генерацию текстурных координат для S и T
glTexGeni(GL_S, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);///
glTexGeni(GL_T, GL_TEXTURE_GEN_MODE, GL_SPHERE_MAP);/////GL_EYE_LINEAR

// 3. Активируем режим генерации
glEnable(GL_TEXTURE_GEN_S);
glEnable(GL_TEXTURE_GEN_T);
}

+++++++++++++++++++ 2026_11_12_MtlEd3_DiffuseOnly++++++++++++++++++++++++++++++++++++++++++++++++++++

//00000000000000000000000000000000000000000000000000
///Initialize //Enable Texture Mapping
//BYTE	*tex_data;				// Holds Our Texture Data
//GLUquadricObj *quadric;	
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP);
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP);
glTexParameterf(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, width, height, 0,
	GL_RGB, GL_UNSIGNED_BYTE, tex_data);
quadric = gluNewQuadric();	// Create A Pointer To The Quadric Object
gluQuadricNormals(quadric, GLU_SMOOTH);	/// Create Smooth Normals 
gluQuadricTexture(quadric, GL_TRUE);///	// Create Texture Coords
									///void Draw (void){	gluSphere(quadric,4.0f,32,32);	,,,,,,+++++
									//-------------------------------------------------------

///        AndrewVasilivych Volodikow
