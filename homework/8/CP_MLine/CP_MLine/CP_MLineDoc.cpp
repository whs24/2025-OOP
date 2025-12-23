
// CP_MLineDoc.cpp: CCPMLineDoc 类的实现
//

#include "pch.h"
#include "framework.h"
// SHARED_HANDLERS 可以在实现预览、缩略图和搜索筛选器句柄的
// ATL 项目中进行定义，并允许与该项目共享文档代码。
#ifndef SHARED_HANDLERS
#include "CP_MLine.h"
#endif

#include "CP_MLineDoc.h"

#include <propkey.h>

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

// CCPMLineDoc

IMPLEMENT_DYNCREATE(CCPMLineDoc, CDocument)

BEGIN_MESSAGE_MAP(CCPMLineDoc, CDocument)
END_MESSAGE_MAP()


// CCPMLineDoc 构造/析构
CCPMLineDoc::CCPMLineDoc() noexcept : 
	m_lineSegment(100, 100, 300, 300), 
	m_triangle(100, 100, 300, 300,100,200)
{
	// TODO: 在此添加一次性构造代码

}

CCPMLineDoc::~CCPMLineDoc()
{
}

BOOL CCPMLineDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: 在此添加重新初始化代码
	// (SDI 文档将重用该文档)

	return TRUE;
}




// CCPMLineDoc 序列化

void CCPMLineDoc::Serialize(CArchive& ar)
{
	int flag;
	CString cs;
	wchar_t* buf;
	if (ar.IsStoring())
	{
		// TODO: 在此添加存储代码
		//cs.Format(_T("#LineSegment2D begin\n"));//自描述文件:线段块开始
		//ar.WriteString(cs);
		//cs.Format(_T("%g,%g,%g,%g\n"),
		//	m_lineSegment.m_startingPoint.m_x,
		//	m_lineSegment.m_startingPoint.m_y,
		//	m_lineSegment.m_endingPoint.m_x,
		//	m_lineSegment.m_endingPoint.m_y);
		//ar.WriteString(cs);
		//cs.Format(_T("#LineSegment2D end\n")); // 自描述文件:线段块结束
		//ar.WriteString(cs);

		cs.Format(_T("#Triangle2D begin\n"));//自描述文件:线段块开始
		ar.WriteString(cs);
		cs.Format(_T("%g,%g,%g,%g,%g,%g\n"),
			m_triangle.m_vertex1.m_x, m_triangle.m_vertex1.m_y,
			m_triangle.m_vertex2.m_x, m_triangle.m_vertex2.m_y,
			m_triangle.m_vertex3.m_x, m_triangle.m_vertex3.m_y);
		ar.WriteString(cs);
		cs.Format(_T("#Triangle2D end\n")); // 自描述文件:线段块结束
		ar.WriteString(cs);
	}
	else
	{
		// TODO: 在此添加加载代码
		flag = 0;
		while (ar.ReadString(cs))
		{
			cs.Trim();
			if (flag == 0)
			{
				if (cs.CompareNoCase(_T("#LineSegment2D begin")) == 0)
					flag = 1;
				if (cs.CompareNoCase(_T("#Triangle2D begin")) == 0)
					flag = 2;
			}
			else if (flag == 1)
			{
				buf = cs.GetBuffer();
				swscanf_s(buf, _T("%lf,%lf,%lf,%lf"),
					&(m_lineSegment.m_startingPoint.m_x),
					&(m_lineSegment.m_startingPoint.m_y),
					&(m_lineSegment.m_endingPoint.m_x),
					&(m_lineSegment.m_endingPoint.m_y));
				break;
			}
			else if (flag == 2)
			{
				buf = cs.GetBuffer();
				swscanf_s(buf, _T("%lf,%lf,%lf,%lf,%lf,%lf"),
					&(m_triangle.m_vertex1.m_x),
					&(m_triangle.m_vertex1.m_y),
					&(m_triangle.m_vertex2.m_x),
					&(m_triangle.m_vertex2.m_y),
					&(m_triangle.m_vertex3.m_x),
					&(m_triangle.m_vertex3.m_y));
				break;
			}
		} // while结束
	} // if/else结束
}

#ifdef SHARED_HANDLERS

// 缩略图的支持
void CCPMLineDoc::OnDrawThumbnail(CDC& dc, LPRECT lprcBounds)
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
void CCPMLineDoc::InitializeSearchContent()
{
	CString strSearchContent;
	// 从文档数据设置搜索内容。
	// 内容部分应由“;”分隔

	// 例如:     strSearchContent = _T("point;rectangle;circle;ole object;")；
	SetSearchContent(strSearchContent);
}

void CCPMLineDoc::SetSearchContent(const CString& value)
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

// CCPMLineDoc 诊断

#ifdef _DEBUG
void CCPMLineDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CCPMLineDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG


// CCPMLineDoc 命令
