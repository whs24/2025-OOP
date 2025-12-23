
// CP_SLineDoc.h: CCPSLineDoc 类的接口
//


#pragma once
#include "CP_LineSegment2D.h"
#include "CP_Rectangle2D.h"
#include "CP_Circle2D.h"
#include "CP_Triangle2D.h"


class CCPSLineDoc : public CDocument
{
protected: // 仅从序列化创建
	CCPSLineDoc() noexcept;
	DECLARE_DYNCREATE(CCPSLineDoc)

// 特性
public:
	CP_LineSegment2D m_lineSegment;
	CP_LineSegment2D m_lineSegment2;
	CP_Rectangle2D m_Rectangle;
	CP_Circle2D m_Circle;
	CP_Triangle2D m_Triangle;


// 操作
public:

// 重写
public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
#ifdef SHARED_HANDLERS
	virtual void InitializeSearchContent();
	virtual void OnDrawThumbnail(CDC& dc, LPRECT lprcBounds);
#endif // SHARED_HANDLERS

// 实现
public:
	virtual ~CCPSLineDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// 生成的消息映射函数
protected:
	DECLARE_MESSAGE_MAP()

#ifdef SHARED_HANDLERS
	// 用于为搜索处理程序设置搜索内容的 Helper 函数
	void SetSearchContent(const CString& value);
#endif // SHARED_HANDLERS
};
