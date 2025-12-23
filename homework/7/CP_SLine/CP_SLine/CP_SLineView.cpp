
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
	switch (m_flag)
	{
	case 0:
		

	
		gb_drawRectangle2D(*pDC, CP_Rectangle2D(0, 0, 2000,1000), 102, 178, 255);//绘制天空
		gb_drawRectangle2D(*pDC, CP_Rectangle2D(0, 800, 2000, 1000), 0, 102, 0);//绘制地面

		// 绘制太阳
		gb_drawCircle2D(*pDC, CP_Circle2D(400, 100, 40), 255, 0, 0); // 红色太阳

		for (int i = 0; i < 12; i++) {
			double angle = i * 30.0 * 3.1415926 / 180.0;
			double x1 = 400 + 50 * cos(angle);
			double y1 = 100 + 50 * sin(angle);
			double x2 = 400 + 80 * cos(angle);
			double y2 = 100 + 80 * sin(angle);
			gb_draw2D(*pDC, CP_LineSegment2D(x1, y1, x2, y2), PS_SOLID, 255, 255, 0); // 黄色光芒
		}

		// 绘制云朵
		gb_drawCircle2D(*pDC, CP_Circle2D(680, 200, 50), 255, 255, 255); // 白色云朵
		gb_drawCircle2D(*pDC, CP_Circle2D(740, 200, 60), 255, 255, 255);
		gb_drawCircle2D(*pDC, CP_Circle2D(800, 200, 50), 255, 255, 255);
	
		gb_drawCircle2D(*pDC, CP_Circle2D(80, 100, 50), 255, 255, 255); // 白色云朵
		gb_drawCircle2D(*pDC, CP_Circle2D(140, 100, 60), 255, 255, 255);
		gb_drawCircle2D(*pDC, CP_Circle2D(200, 100, 50), 255, 255, 255);

		gb_drawCircle2D(*pDC, CP_Circle2D(1180 + 300, 150, 50), 255, 255, 255); // 白色云朵
		gb_drawCircle2D(*pDC, CP_Circle2D(1240 + 300, 150, 60), 255, 255, 255);
		gb_drawCircle2D(*pDC, CP_Circle2D(1300 + 300, 150, 50), 255, 255, 255);

		//绘制屋子
		gb_drawRectangle2D(*pDC, CP_Rectangle2D(300, 300 + 300, 500, 500 + 300), 229, 255, 204); 

		// 绘制屋顶
		gb_drawTriangle2D(*pDC, CP_Triangle2D(300, 300 + 300, 500, 300 + 300, 400, 200 + 300), 255, 128, 0); 

		// 绘制窗户
		gb_drawRectangle2D(*pDC, CP_Rectangle2D(300+25, 350 + 300, 350+25, 400 + 300), 0, 204, 204);
		gb_drawRectangle2D(*pDC, CP_Rectangle2D(400+25, 350 + 300, 450+25, 400 + 300), 0, 204, 204);

		// 绘制门
		gb_drawRectangle2D(*pDC, CP_Rectangle2D(375, 450 + 300, 425, 500+300), 0, 0, 0); 
	


		// 绘制车身
		gb_drawRectangle2D(*pDC, CP_Rectangle2D(200+1000, 300+ 370, 600 + 1000, 400 + 370), 0, 0, 255); // 蓝色车身

		// 绘制车顶
		gb_drawRectangle2D(*pDC, CP_Rectangle2D(300 + 1000, 250 + 370, 500 + 1000, 300 + 370), 0, 0, 255); // 蓝色车顶

		// 绘制车轮
		gb_drawCircle2D(*pDC, CP_Circle2D(250 + 1000, 400 + 370, 30), 0, 0, 0); // 黑色车轮
		gb_drawCircle2D(*pDC, CP_Circle2D(550 + 1000, 400 + 370, 30), 0, 0, 0);

		// 绘制车灯
		gb_drawCircle2D(*pDC, CP_Circle2D(210 + 1000, 350 + 370, 10), 255, 255, 0); // 黄色车灯
		gb_drawCircle2D(*pDC, CP_Circle2D(590 + 1000, 350 + 370, 10), 255, 255, 0);
	

		// 绘制树干
		gb_drawRectangle2D(*pDC, CP_Rectangle2D(350+500, 400+300, 400+500, 500+300), 139, 69, 19); // 棕色树干

		// 绘制树叶（三角形）
		gb_drawTriangle2D(*pDC, CP_Triangle2D(300 + 500, 350+50 + 300, 450 + 500, 350 + 50 + 300, 375 + 500, 300 + 50 + 300), 0, 128, 0); // 绿色树叶
		gb_drawTriangle2D(*pDC, CP_Triangle2D(325 + 500, 300 + 50 + 300, 425 + 500, 300 + 50 + 300, 375 + 500, 250 + 50 + 300), 0, 128, 0); // 绿色树叶
		gb_drawTriangle2D(*pDC, CP_Triangle2D(350 + 500, 250 + 50 + 300, 400 + 500, 250 + 50 + 300, 375 + 500, 200 + 50 + 300), 0, 128, 0); // 绿色树叶

		break;
	case 1:
		gb_draw2D(*pDC, pDoc->m_lineSegment, PS_DOT, 0, 255, 0);
		gb_drawRectangle2D(*pDC, pDoc->m_Rectangle, 255, 0, 0);
		break;
	case 2:
		gb_draw2D(*pDC, pDoc->m_lineSegment, PS_DASHDOT, 0, 0, 255);
		gb_drawCircle2D(*pDC, pDoc->m_Circle, 0, 255, 0);
		break;
	default:
		gb_draw2D(*pDC, pDoc->m_lineSegment, PS_SOLID, 0, 0, 0);
		gb_drawTriangle2D(*pDC, pDoc->m_Triangle, 255, 255, 0);
		break;
	}; // switch结束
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
