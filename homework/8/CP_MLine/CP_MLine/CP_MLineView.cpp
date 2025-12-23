
// CP_MLineView.cpp: CCPMLineView 类的实现
//

#include "pch.h"
#include "framework.h"
// SHARED_HANDLERS 可以在实现预览、缩略图和搜索筛选器句柄的
// ATL 项目中进行定义，并允许与该项目共享文档代码。
#ifndef SHARED_HANDLERS
#include "CP_MLine.h"
#endif
#include "CP_MLineDoc.h"
#include "CP_MLineView.h"
#include "CP_Draw2D.h"
#include "CDialogCoordinates.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif


// CCPMLineView

IMPLEMENT_DYNCREATE(CCPMLineView, CView)

BEGIN_MESSAGE_MAP(CCPMLineView, CView)
	// 标准打印命令
	ON_COMMAND(ID_FILE_PRINT, &CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, &CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, &CView::OnFilePrintPreview)
//	ON_COMMAND(ID_EDIT_DIALOG, &CCPMLineView::OnEditDialog)
//	ON_COMMAND(ID_EDIT_LINESEGMENT, &CCPMLineView::OnEditLinesegment)
//	ON_UPDATE_COMMAND_UI(ID_EDIT_LINESEGMENT, &CCPMLineView::OnUpdateEditLinesegment)
//	ON_COMMAND(ID_EDIT_ONE, &CCPMLineView::OnEditOne)
//	ON_UPDATE_COMMAND_UI(ID_EDIT_ONE, &CCPMLineView::OnUpdateEditOne)
//	ON_COMMAND(ID_EDIT_TWO, &CCPMLineView::OnEditTwo)
//	ON_UPDATE_COMMAND_UI(ID_EDIT_TWO, &CCPMLineView::OnUpdateEditTwo)
	ON_WM_LBUTTONDOWN()
	ON_WM_LBUTTONUP()
	ON_COMMAND(ID_EDIT_1, &CCPMLineView::OnEdit1)
	ON_UPDATE_COMMAND_UI(ID_EDIT_1, &CCPMLineView::OnUpdateEdit1)
	ON_COMMAND(ID_EDIT_2, &CCPMLineView::OnEdit2)
	ON_UPDATE_COMMAND_UI(ID_EDIT_2, &CCPMLineView::OnUpdateEdit2)
	ON_COMMAND(ID_EDIT_3, &CCPMLineView::OnEdit3)
	ON_UPDATE_COMMAND_UI(ID_EDIT_3, &CCPMLineView::OnUpdateEdit3)
	ON_COMMAND(ID_EDIT_TRIANGLE, &CCPMLineView::OnEditTriangle)
	ON_UPDATE_COMMAND_UI(ID_EDIT_TRIANGLE, &CCPMLineView::OnUpdateEditTriangle)
	ON_COMMAND(ID_EDIT_DIALOG1, &CCPMLineView::OnEditDialog1)
END_MESSAGE_MAP()

// CCPMLineView 构造/析构

CCPMLineView::CCPMLineView() noexcept : m_flag(0)
{
	// TODO: 在此处添加构造代码

}

CCPMLineView::~CCPMLineView()
{
}

BOOL CCPMLineView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: 在此处通过修改
	//  CREATESTRUCT cs 来修改窗口类或样式

	return CView::PreCreateWindow(cs);
}

// CCPMLineView 绘图

void CCPMLineView::OnDraw(CDC* pDC)
{
	CCPMLineDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	if (!pDoc)
		return;

	// TODO: 在此处为本机数据添加绘制代码
	gb_drawTriangle2D(*pDC, pDoc->m_triangle, 0, 0, 0);

}


// CCPMLineView 打印

BOOL CCPMLineView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// 默认准备
	return DoPreparePrinting(pInfo);
}

void CCPMLineView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: 添加额外的打印前进行的初始化过程
}

void CCPMLineView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: 添加打印后进行的清理过程
}


// CCPMLineView 诊断

#ifdef _DEBUG
void CCPMLineView::AssertValid() const
{
	CView::AssertValid();
}

void CCPMLineView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CCPMLineDoc* CCPMLineView::GetDocument() const // 非调试版本是内联的
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CCPMLineDoc)));
	return (CCPMLineDoc*)m_pDocument;
}
#endif //_DEBUG


// CCPMLineView 消息处理程序


void CCPMLineView::OnEditDialog1()
{
	// TODO: 在此添加命令处理程序代码
	CCPMLineDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	if (!pDoc)
		return;
	CDialogCoordinates d;
	d.m_1x = pDoc->m_triangle.m_vertex1.m_x;
	d.m_1y = pDoc->m_triangle.m_vertex1.m_y;
	d.m_2x = pDoc->m_triangle.m_vertex2.m_x;
	d.m_2y = pDoc->m_triangle.m_vertex2.m_y;
	d.m_3x = pDoc->m_triangle.m_vertex3.m_x;
	d.m_3y = pDoc->m_triangle.m_vertex3.m_y;
	if (IDOK == d.DoModal())
	{
		pDoc->m_triangle.m_vertex1.m_x=d.m_1x ;
		pDoc->m_triangle.m_vertex1.m_y=d.m_1y ;
		pDoc->m_triangle.m_vertex2.m_x=d.m_2x ;
		pDoc->m_triangle.m_vertex2.m_y=d.m_2y ;
		pDoc->m_triangle.m_vertex3.m_x=d.m_3x ;
		pDoc->m_triangle.m_vertex3.m_y=d.m_3y ;
		Invalidate();
	}
	GetParentFrame()->GetMessageBar()
		->SetWindowText(_T("设置三角形顶点坐标!"));
}


void CCPMLineView::OnLButtonDown(UINT nFlags, CPoint point)
{
	// TODO: 在此添加消息处理程序代码和/或调用默认值
	CCPMLineDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	if (!pDoc)
		return;
	if (m_flag == 0)
	{
		if (flag == 0) {
			pDoc->m_triangle.m_vertex1.m_x = point.x;
			pDoc->m_triangle.m_vertex1.m_y = point.y;
			flag = 1;
			//Invalidate();
		}
		else if (flag == 1) {
			pDoc->m_triangle.m_vertex2.m_x = point.x;
			pDoc->m_triangle.m_vertex2.m_y = point.y;
			flag = 2;
			//Invalidate();
		}
		else if (flag == 2) {
			pDoc->m_triangle.m_vertex3.m_x = point.x;
			pDoc->m_triangle.m_vertex3.m_y = point.y;
			flag = 0;
			Invalidate();
		}
	}
	else if (m_flag == 1)
	{
		pDoc->m_triangle.m_vertex1.m_x = point.x;
		pDoc->m_triangle.m_vertex1.m_y = point.y;
		Invalidate();
	}
	else if (m_flag == 2)
	{
		pDoc->m_triangle.m_vertex2.m_x = point.x;
		pDoc->m_triangle.m_vertex2.m_y = point.y;
		Invalidate();
	} 
	else if (m_flag == 3)
	{
		pDoc->m_triangle.m_vertex3.m_x = point.x;
		pDoc->m_triangle.m_vertex3.m_y = point.y;
		Invalidate();
	} // if/else结束

	CView::OnLButtonDown(nFlags, point);
}

void CCPMLineView::OnLButtonUp(UINT nFlags, CPoint point)
{
	// TODO: 在此添加消息处理程序代码和/或调用默认值
	CCPMLineDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	if (!pDoc)
		return;
	if (m_flag == 0)
	{
		/*pDoc->m_lineSegment.m_endingPoint.m_x = point.x;
		pDoc->m_lineSegment.m_endingPoint.m_y = point.y;
		Invalidate();*/
	} // if结束
	CView::OnLButtonUp(nFlags, point);
}


void CCPMLineView::OnEdit1()
{
	m_flag = 1;

	// TODO: 在此添加命令处理程序代码
}


void CCPMLineView::OnUpdateEdit1(CCmdUI* pCmdUI)
{
	pCmdUI->SetCheck((m_flag == 1) ? 1 : 0);

	// TODO: 在此添加命令更新用户界面处理程序代码
}


void CCPMLineView::OnEdit2()
{
	m_flag = 2;

	// TODO: 在此添加命令处理程序代码
}


void CCPMLineView::OnUpdateEdit2(CCmdUI* pCmdUI)
{
	pCmdUI->SetCheck((m_flag == 2) ? 1 : 0);

	// TODO: 在此添加命令更新用户界面处理程序代码
}


void CCPMLineView::OnEdit3()
{
	m_flag = 3;

	// TODO: 在此添加命令处理程序代码
}


void CCPMLineView::OnUpdateEdit3(CCmdUI* pCmdUI)
{
	pCmdUI->SetCheck((m_flag == 3) ? 1 : 0);

	// TODO: 在此添加命令更新用户界面处理程序代码
}


void CCPMLineView::OnEditTriangle()
{
	m_flag = 0;

	// TODO: 在此添加命令处理程序代码
}


void CCPMLineView::OnUpdateEditTriangle(CCmdUI* pCmdUI)
{
	pCmdUI->SetCheck((m_flag == 0) ? 1 : 0);
	// TODO: 在此添加命令更新用户界面处理程序代码
}



