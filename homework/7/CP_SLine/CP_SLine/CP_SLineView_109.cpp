
// CP_SLineView.cpp: CCPSLineView 类的实现
//

#include "pch.h"
#include "framework.h"
// SHARED_HANDLERS 可以在实现预览、缩略图和搜索筛选器句柄的
// ATL 项目中进行定义，并允许与该项目共享文档代码。
#ifndef SHARED_HANDLERS
#include "CP_SLine.h"
#endif

#include "CP_SLineDoc.h"
#include "CP_SLineView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif
#include "CP_Draw2D.h"

// CCPSLineView

IMPLEMENT_DYNCREATE(CCPSLineView, CView)

BEGIN_MESSAGE_MAP(CCPSLineView, CView)
	// 标准打印命令
	ON_COMMAND(ID_FILE_PRINT, &CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, &CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, &CView::OnFilePrintPreview)
END_MESSAGE_MAP()

// CCPSLineView 构造/析构

CCPSLineView::CCPSLineView() noexcept
{
	// TODO: 在此处添加构造代码
	static int i = 0;
	m_flag = i;
	i++;
	if (i >= 4)
		i = 0;
}

CCPSLineView::~CCPSLineView()
{
}

BOOL CCPSLineView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: 在此处通过修改
	//  CREATESTRUCT cs 来修改窗口类或样式

	return CView::PreCreateWindow(cs);
}

// CCPSLineView 绘图

void CCPSLineView::OnDraw(CDC* pDC)
{
	CCPSLineDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	if (!pDoc)
		return;

	// TODO: 在此处为本机数据添加绘制代码
	CPen pen(PS_SOLID, 2, RGB(0, 0, 0));          // 创建画笔
	CPen* oldPen = pDC->SelectObject(&pen);       // 使用画笔
	CBrush brush(HS_HORIZONTAL, RGB(255, 0, 0));  // 创建画刷
	CBrush* oldBrush = pDC->SelectObject(&brush); // 使用画刷
	CPoint ps[4] = { CPoint(100, 150), CPoint(300, 200),
	CPoint(240, 150), CPoint(300, 100) };
	pDC->Polygon(ps, 4);
	pDC->SelectObject(oldPen);   // 恢复原有画笔
	pDC->SelectObject(oldBrush); // 恢复原有画刷
}


// CCPSLineView 打印

BOOL CCPSLineView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// 默认准备
	return DoPreparePrinting(pInfo);
}

void CCPSLineView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: 添加额外的打印前进行的初始化过程
}

void CCPSLineView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: 添加打印后进行的清理过程
}


// CCPSLineView 诊断

#ifdef _DEBUG
void CCPSLineView::AssertValid() const
{
	CView::AssertValid();
}

void CCPSLineView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CCPSLineDoc* CCPSLineView::GetDocument() const // 非调试版本是内联的
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CCPSLineDoc)));
	return (CCPSLineDoc*)m_pDocument;
}
#endif //_DEBUG


// CCPSLineView 消息处理程序
