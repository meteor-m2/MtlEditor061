#define NO_WARN_MBCS_MFC_DEPRECATION//vs_2015
#define _WIN32_WINNT 0x0501  //0x0501 = XP   0x0410 = 98    //0x0501 = XP   0x0410 = 98  
#include "MtlVIEWColor.h"


HBRUSH CVIEWColor::CtlColor(CDC* pDC, UINT nCtlColor) 
{
	m_crBkColor = RGB(222,0,0);
	m_brBkgnd.CreateSolidBrush(m_crBkColor);
	 

	pDC->SetBkColor(m_crBkColor);//
    return (HBRUSH)m_brBkgnd;
}

BEGIN_MESSAGE_MAP(CVIEWColor, CStatic)
	ON_WM_CTLCOLOR_REFLECT()
END_MESSAGE_MAP()


	 ////////////////////////////////////////////////////////////////////
void CVIEWColor::SetColor ()
{

	  HBRUSH	   CtlColor (CDC* pDC, UINT nCtlColor) ;

   }


CVIEWColor::CVIEWColor()
{	// ставим цвет текста зелёный
		SetColor ()	;

}///// 