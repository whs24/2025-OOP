// CDialogCoordinates.cpp: 实现文件
//

#include "pch.h"
#include "CP_MLine.h"
#include "afxdialogex.h"
#include "CDialogCoordinates.h"


// CDialogCoordinates 对话框

IMPLEMENT_DYNAMIC(CDialogCoordinates, CDialogEx)

CDialogCoordinates::CDialogCoordinates(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_DIALOG_COORDINATES, pParent)
{

}

CDialogCoordinates::~CDialogCoordinates()
{
}

void CDialogCoordinates::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
	DDX_Text(pDX, IDC_1_X, m_1x);
	DDX_Text(pDX, IDC_1_Y, m_1y);
	DDX_Text(pDX, IDC_2_X, m_2x);
	DDX_Text(pDX, IDC_2_Y, m_2y);
	DDX_Text(pDX, IDC_3_X, m_3x);
	DDX_Text(pDX, IDC_3_Y, m_3y);

}


BEGIN_MESSAGE_MAP(CDialogCoordinates, CDialogEx)
END_MESSAGE_MAP()


// CDialogCoordinates 消息处理程序
