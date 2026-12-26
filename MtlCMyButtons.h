#include <afxwin.h>
#include <math.h>
 #include <afxext.h>
#include "Mtlresource.h"

 ////////
//private:
/////   the source scrypting Andrew V.  AndrewVasilivych Volodikow
/////	E-mail:  odyssey2509@yandex.ru    odyssey2509@gmail.com 
/////	S.Razina Street, 
/////	gorod Kaluga, 248002
/////	RUSSIA.


 ////////////////////////SelObj//////Mapping


	class CCenterButton: public CButton
 {  public: 
 };

 ////////////////////////////	CCenterButton

class CCameraViewButton: public CButton
 {  public:  
int 	 View_Rotate ;
   DECLARE_MESSAGE_MAP(); 
 };
////////////////////////////////
//#include "CMainWin.h"
class CLookViewButton: public CButton
 {private:
protected:
  public:
int 	 View_Rotate ;
   DECLARE_MESSAGE_MAP(); // таблица откликов кнопки
 };

class CMoveViewButton: public CButton
 {
 public:





 };



	class CStretchButton: public CButton
 {
 public:

 };





//
//#include "CMainWin.h"


//#include "CMainWin.h"
class CTargetViewButton: public CButton
 {private:
protected:

  public:
//  bool View_Rotate;


int 	 View_Rotate ;

   


   DECLARE_MESSAGE_MAP(); // таблица откликов кнопки
 };
