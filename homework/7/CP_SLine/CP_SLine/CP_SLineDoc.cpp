
// CP_SLineDoc.cpp: CCPSLineDoc 类的实现
//

#include "pch.h"
#include "framework.h"
// SHARED_HANDLERS 可以在实现预览、缩略图和搜索筛选器句柄的
// ATL 项目中进行定义，并允许与该项目共享文档代码。
#ifndef SHARED_HANDLERS
#include "CP_SLine.h"
#endif

#include "CP_SLineDoc.h"

#include <propkey.h>

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

// CCPSLineDoc

IMPLEMENT_DYNCREATE(CCPSLineDoc, CDocument)

BEGIN_MESSAGE_MAP(CCPSLineDoc, CDocument)
END_MESSAGE_MAP()


// CCPSLineDoc 构造/析构

CCPSLineDoc::CCPSLineDoc() noexcept : 
	m_lineSegment(100, 100, 300, 300),
	m_lineSegment2(300, 100, 100, 300),
	m_Rectangle(100, 100, 300, 200),
	m_Circle(200, 200, 100),
	m_Triangle(100, 300, 300, 300, 200, 400)
{
	// TODO: 在此添加一次性构造代码

}

CCPSLineDoc::~CCPSLineDoc()
{
}

BOOL CCPSLineDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: 在此添加重新初始化代码
	// (SDI 文档将重用该文档)

	return TRUE;
}




// CCPSLineDoc 序列化
void CCPSLineDoc::Serialize(CArchive& ar)
{
	int flag;
	CString cs;
	wchar_t* buf;
	if (ar.IsStoring())
	{
		// TODO: 在此添加存储代码
		//序列化线段
		cs.Format(_T("#LineSegment2D begin\n"));//自描述文件: 线段块开始
		ar.WriteString(cs);
		cs.Format(_T("%g,%g,%g,%g\n"),
			m_lineSegment.m_startingPoint.m_x,
			m_lineSegment.m_startingPoint.m_y,
			m_lineSegment.m_endingPoint.m_x,
			m_lineSegment.m_endingPoint.m_y);
		ar.WriteString(cs);
		cs.Format(_T("%g,%g,%g,%g\n"),
			m_lineSegment2.m_startingPoint.m_x,
			m_lineSegment2.m_startingPoint.m_y,
			m_lineSegment2.m_endingPoint.m_x,
			m_lineSegment2.m_endingPoint.m_y);
		ar.WriteString(cs);
		cs.Format(_T("#LineSegment2D end\n")); // 自描述文件: 线段块结束
		ar.WriteString(cs);

		// 序列化矩形

		cs.Format(_T("#Rectangle2D begin\n"));
		ar.WriteString(cs);
		cs.Format(_T("%g,%g,%g,%g\n"),
			m_Rectangle.m_topLeft.m_x,
			m_Rectangle.m_topLeft.m_y,
			m_Rectangle.m_bottomRight.m_x,
			m_Rectangle.m_bottomRight.m_y);
		ar.WriteString(cs);
		cs.Format(_T("#Rectangle2D end\n"));
		ar.WriteString(cs);

		// 序列化圆形
		cs.Format(_T("#Circle2D begin\n"));
		ar.WriteString(cs);
		cs.Format(_T("%g,%g,%g\n"),
			m_Circle.m_center.m_x,
			m_Circle.m_center.m_y,
			m_Circle.m_radius);
		ar.WriteString(cs);
		cs.Format(_T("#Circle2D end\n"));
		ar.WriteString(cs);

		// 序列化三角形
		cs.Format(_T("#Triangle2D begin\n"));
		ar.WriteString(cs);
		cs.Format(_T("%g,%g,%g,%g,%g,%g\n"),
			m_Triangle.m_vertex1.m_x,
			m_Triangle.m_vertex1.m_y,
			m_Triangle.m_vertex2.m_x,
			m_Triangle.m_vertex2.m_y,
			m_Triangle.m_vertex3.m_x,
			m_Triangle.m_vertex3.m_y);
		ar.WriteString(cs);
		cs.Format(_T("#Triangle2D end\n"));
		ar.WriteString(cs);
	}
	else
	{
		// TODO: 在此添加加载代码
		CString line;
		while (ar.ReadString(line))
		{
			line.Trim();
			if (line.CompareNoCase(_T("#LineSegment2D begin")) == 0)
			{
				ar.ReadString(line);
				swscanf_s(line.GetString(), _T("%lf,%lf,%lf,%lf"),
					&m_lineSegment.m_startingPoint.m_x,
					&m_lineSegment.m_startingPoint.m_y,
					&m_lineSegment.m_endingPoint.m_x,
					&m_lineSegment.m_endingPoint.m_y);
				ar.ReadString(line); // 跳过第二个线段
				swscanf_s(line.GetString(), _T("%lf,%lf,%lf,%lf"),
					&m_lineSegment2.m_startingPoint.m_x,
					&m_lineSegment2.m_startingPoint.m_y,
					&m_lineSegment2.m_endingPoint.m_x,
					&m_lineSegment2.m_endingPoint.m_y);
			}
			else if (line.CompareNoCase(_T("#Rectangle2D begin")) == 0)
			{
				ar.ReadString(line);
				swscanf_s(line.GetString(), _T("%lf,%lf,%lf,%lf"),
					&m_Rectangle.m_topLeft.m_x,
					&m_Rectangle.m_topLeft.m_y,
					&m_Rectangle.m_bottomRight.m_x,
					&m_Rectangle.m_bottomRight.m_y);
			}
			else if (line.CompareNoCase(_T("#Circle2D begin")) == 0)
			{
				ar.ReadString(line);
				swscanf_s(line.GetString(), _T("%lf,%lf,%lf"),
					&m_Circle.m_center.m_x,
					&m_Circle.m_center.m_y,
					&m_Circle.m_radius);
			}
			else if (line.CompareNoCase(_T("#Triangle2D begin")) == 0)
			{
				ar.ReadString(line);
				swscanf_s(line.GetString(), _T("%lf,%lf,%lf,%lf,%lf,%lf"),
					&m_Triangle.m_vertex1.m_x,
					&m_Triangle.m_vertex1.m_y,
					&m_Triangle.m_vertex2.m_x,
					&m_Triangle.m_vertex2.m_y,
					&m_Triangle.m_vertex3.m_x,
					&m_Triangle.m_vertex3.m_y);
			}
		}
	}
}

#ifdef SHARED_HANDLERS

// 缩略图的支持
void CCPSLineDoc::OnDrawThumbnail(CDC& dc, LPRECT lprcBounds)
{
	// 修改此代码以绘制文档数据
	dc.FillSolidRect(lprcBounds, RGB(255, 255, 255));

	CString strText = _T("TODO: implement thumbnail drawing here");
	LOGFONT lf;

	CFont* pDefaultGUIFont = CFont::FromHandle((HFONT) GetStockObject(DEFAULT_GUI_FONT));
	pDefaultGUIFont->GetLogFont(&lf);
	lf.lfHeight = 36;

	CFont fontDraw;
	fontDraw.CreateFontIndirect(&lf);

	CFont* pOldFont = dc.SelectObject(&fontDraw);
	dc.DrawText(strText, lprcBounds, DT_CENTER | DT_WORDBREAK);
	dc.SelectObject(pOldFont);
}

// 搜索处理程序的支持
void CCPSLineDoc::InitializeSearchContent()
{
	CString strSearchContent;
	// 从文档数据设置搜索内容。
	// 内容部分应由“;”分隔

	// 例如:     strSearchContent = _T("point;rectangle;circle;ole object;")；
	SetSearchContent(strSearchContent);
}

void CCPSLineDoc::SetSearchContent(const CString& value)
{
	if (value.IsEmpty())
	{
		RemoveChunk(PKEY_Search_Contents.fmtid, PKEY_Search_Contents.pid);
	}
	else
	{
		CMFCFilterChunkValueImpl *pChunk = nullptr;
		ATLTRY(pChunk = new CMFCFilterChunkValueImpl);
		if (pChunk != nullptr)
		{
			pChunk->SetTextValue(PKEY_Search_Contents, value, CHUNK_TEXT);
			SetChunkValue(pChunk);
		}
	}
}

#endif // SHARED_HANDLERS

// CCPSLineDoc 诊断

#ifdef _DEBUG
void CCPSLineDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CCPSLineDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG


// CCPSLineDoc 命令
