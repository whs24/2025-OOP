
// CP_MLineView.h: CCPMLineView 类的接口
//

#pragma once


class CCPMLineView : public CView
{
protected: // 仅从序列化创建
	CCPMLineView() noexcept;
	DECLARE_DYNCREATE(CCPMLineView)

// 特性
public:
	int m_flag; 
	// 0: 创建三角形; 1: 移动第一个顶点; 2: 移动第二个顶点；3：移动第三个顶点。
	int flag=0;
	CCPMLineDoc* GetDocument() const;

// 操作
public:

// 重写
public:
	virtual void OnDraw(CDC* pDC);  // 重写以绘制该视图
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);

// 实现
public:
	virtual ~CCPMLineView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// 生成的消息映射函数
protected:
	DECLARE_MESSAGE_MAP()
public:
//	afx_msg void OnEditDialog();
//	afx_msg void OnEditLinesegment();
//	afx_msg void OnUpdateEditLinesegment(CCmdUI* pCmdUI);
//	afx_msg void OnEditOne();
//	afx_msg void OnUpdateEditOne(CCmdUI* pCmdUI);
//	afx_msg void OnEditTwo();
//	afx_msg void OnUpdateEditTwo(CCmdUI* pCmdUI);
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnEdit1();
	afx_msg void OnUpdateEdit1(CCmdUI* pCmdUI);
	afx_msg void OnEdit2();
	afx_msg void OnUpdateEdit2(CCmdUI* pCmdUI);
	afx_msg void OnEdit3();
	afx_msg void OnUpdateEdit3(CCmdUI* pCmdUI);
	afx_msg void OnEditTriangle();
	afx_msg void OnUpdateEditTriangle(CCmdUI* pCmdUI);
	afx_msg void OnEditDialog1();
};

#ifndef _DEBUG  // CP_MLineView.cpp 中的调试版本
inline CCPMLineDoc* CCPMLineView::GetDocument() const
   { return reinterpret_cast<CCPMLineDoc*>(m_pDocument); }
#endif

