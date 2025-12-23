#include "pch.h"
#include "CP_LineSegment2D.h"
#include "CP_Triangle2D.h"


void gb_draw2D(CDC& d, const CP_LineSegment2D& p,
    int style, int r, int g, int b)
{
    CPen pen(style, 1, RGB(r, g, b));
    CPen* oldPen = d.SelectObject(&pen);
    d.MoveTo((int)(p.m_startingPoint.m_x + 0.5),
        (int)(p.m_startingPoint.m_y + 0.5));
    d.LineTo((int)(p.m_endingPoint.m_x + 0.5),
        (int)(p.m_endingPoint.m_y + 0.5));
    d.SelectObject(oldPen); // 恢复原有画笔
} // 函数gb_draw2D定义结束

void gb_drawTriangle2D(CDC& d, const CP_Triangle2D& t, int r3, int g3, int b3)
{
    CPen pen(PS_SOLID, 2, RGB(r3, g3, b3));
    CPen* oldPen = d.SelectObject(&pen);
    CPoint points[3] = {
        CPoint((int)(t.m_vertex1.m_x + 0.5), (int)(t.m_vertex1.m_y + 0.5)),
        CPoint((int)(t.m_vertex2.m_x + 0.5), (int)(t.m_vertex2.m_y + 0.5)),
        CPoint((int)(t.m_vertex3.m_x + 0.5), (int)(t.m_vertex3.m_y + 0.5))
    };
    d.Polygon(points, 3);
    d.SelectObject(oldPen);

}
