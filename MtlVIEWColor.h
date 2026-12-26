#include "MtlStdAfx.h"

class CVIEWColor : public CStatic
{
public:


	void	 SetColor  ();


/////   the source scrypting Andrew V.  AndrewVasilivych Volodikow
/////	E-mail:  odyssey2509@yandex.ru    odyssey2509@gmail.com 
/////	S.Razina Street, 
/////	gorod Kaluga, 248002
/////	RUSSIA.



	CVIEWColor();
//private:
//	COLORREF m_crTextColor;
	COLORREF m_crBkColor;
	CBrush m_brBkgnd;
protected:
	afx_msg HBRUSH CtlColor(CDC* pDC, UINT nCtlColor);
	DECLARE_MESSAGE_MAP()
};

