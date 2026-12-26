// HLSampleDlg.cpp : implementation file
//
#define NO_WARN_MBCS_MFC_DEPRECATION//vs_2015
#define _WIN32_WINNT 0x0501  //0x0501 = XP   0x0410 = 98    //0x0501 = XP   0x0410 = 98  

#include "Mtlstdafx.h"
//#include "HLSample.h"
#include "HLSampleDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CHLSampleDlg dialog

CHLSampleDlg::CHLSampleDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CHLSampleDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CHLSampleDlg)
	//}}AFX_DATA_INIT
}

void CHLSampleDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CHLSampleDlg)
	DDX_Control(pDX, IDC_HYPERLINK, m_HyperLink);
	DDX_Control(pDX, IDC_HYPERLINK2, m_HyperLink2);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CHLSampleDlg, CDialog)
	//{{AFX_MSG_MAP(CHLSampleDlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHLSampleDlg message handlers

BOOL CHLSampleDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	m_HyperLink.SetURL(_T("mailto:odyssey2509@gmail.com"));
    // m_HyperLink.SetUnderline(CHyperLink::ulAlways);

	return TRUE;  // return TRUE  unless you set the focus to a control
}

