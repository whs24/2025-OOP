#include "pch.h"
#include "CP_LineSegment2D.h"
#include "CP_Rectangle2D.h"
#include "CP_Circle2D.h"
#include "CP_Triangle2D.h"


void gb_draw2D(CDC& d, const CP_LineSegment2D& p,
    int style, int r, int g, int b)
{
    CPen pen(style, 10, RGB(r, g, b));
    CPen* oldPen = d.SelectObject(&pen);
    d.MoveTo((int)(p.m_startingPoint.m_x + 0.5),
        (int)(p.m_startingPoint.m_y + 0.5));
    d.LineTo((int)(p.m_endingPoint.m_x + 0.5),
        (int)(p.m_endingPoint.m_y + 0.5));

    d.SelectObject(oldPen); // 恢复原有画笔
} // 函数gb_draw2D定义结束

void gb_drawRectangle2D(CDC& d, const CP_Rectangle2D& r0, int r1, int g1, int b1)
{
    CPen pen(PS_SOLID, 2, RGB(r1, g1, b1));
    CPen* oldPen = d.SelectObject(&pen);
    CBrush brush(RGB(r1, g1, b1));
    CBrush* oldBrush = d.SelectObject(&brush);
    d.Rectangle((int)(r0.m_topLeft.m_x + 0.5), (int)(r0.m_topLeft.m_y + 0.5),
        (int)(r0.m_bottomRight.m_x + 0.5), (int)(r0.m_bottomRight.m_y + 0.5));
    d.SelectObject(oldPen);
    d.SelectObject(oldBrush);
}

void gb_drawCircle2D(CDC& d, const CP_Circle2D& c, int r2, int g2, int b2)
{
    CPen pen(PS_SOLID, 2, RGB(r2, g2, b2));
    CPen* oldPen = d.SelectObject(&pen);
    CBrush brush(RGB(r2, g2, b2));
    CBrush* oldBrush = d.SelectObject(&brush);
    COLORREF oldColor = d.SetDCBrushColor(RGB(255, 0, 0));
    d.Ellipse((int)(c.m_center.m_x - c.m_radius + 0.5), (int)(c.m_center.m_y - c.m_radius + 0.5),
        (int)(c.m_center.m_x + c.m_radius + 0.5), (int)(c.m_center.m_y + c.m_radius + 0.5));
    d.SelectObject(oldPen);
    d.SelectObject(oldBrush);
    d.SetDCBrushColor(oldColor);

}

void gb_drawTriangle2D(CDC& d, const CP_Triangle2D& t, int r3, int g3, int b3)
{
    CPen pen(PS_SOLID, 2, RGB(r3, g3, b3));
    CPen* oldPen = d.SelectObject(&pen);
    CBrush brush(RGB(r3, g3, b3));
    CBrush* oldBrush = d.SelectObject(&brush);
    CPoint points[3] = {
        CPoint((int)(t.m_vertex1.m_x + 0.5), (int)(t.m_vertex1.m_y + 0.5)),
        CPoint((int)(t.m_vertex2.m_x + 0.5), (int)(t.m_vertex2.m_y + 0.5)),
        CPoint((int)(t.m_vertex3.m_x + 0.5), (int)(t.m_vertex3.m_y + 0.5))
    };
    d.Polygon(points, 3);
    d.SelectObject(oldPen);
    d.SelectObject(oldBrush);

}
