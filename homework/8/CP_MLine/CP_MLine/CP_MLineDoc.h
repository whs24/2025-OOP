
// CP_MLineDoc.h: CCPMLineDoc 类的接口
//


#pragma once
#include "CP_LineSegment2D.h"
#include "CP_Triangle2D.h"


class CCPMLineDoc : public CDocument
{
protected: // 仅从序列化创建
	CCPMLineDoc() noexcept;
	DECLARE_DYNCREATE(CCPMLineDoc)

// 特性
public:
	CP_LineSegment2D m_lineSegment;
	CP_Triangle2D m_triangle;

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
	virtual ~CCPMLineDoc();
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
