// CP_LineSegment2D.cpp: 实现类CP_Point2D和CP_LineSegment2D
#include "pch.h"
#include "CP_LineSegment2D.h"

// ////////////////////////////////////////////////////////////////
// 实现类CP_Point2D开始
CP_Point2D::CP_Point2D(double newx, double newy)
    : m_x(newx), m_y(newy)
{
} // 类CP_Point2D的构造函数定义结束

CP_Point2D::CP_Point2D(const CP_Point2D& p)
    : m_x(p.m_x), m_y(p.m_y)
{
} // 类CP_Point2D的构造函数定义结束
// 实现类CP_Point2D结束
// ////////////////////////////////////////////////////////////////

// ////////////////////////////////////////////////////////////////
// 实现类CP_LineSegment2D开始
CP_LineSegment2D::CP_LineSegment2D(
    double x1, double y1, double x2, double y2)
    : m_startingPoint(x1, y1), m_endingPoint(x2, y2)
{
} // 类CP_LineSegment2D的构造函数定义结束

CP_LineSegment2D::CP_LineSegment2D(
    const CP_Point2D& s, const CP_Point2D& e)
    : m_startingPoint(s.m_x, s.m_y), m_endingPoint(e.m_x, e.m_y)
{
} // 类CP_LineSegment2D的构造函数定义结束

CP_LineSegment2D::CP_LineSegment2D(const CP_LineSegment2D& s)
    : m_startingPoint(s.m_startingPoint),
    m_endingPoint(s.m_endingPoint)
{
} // 类CP_LineSegment2D的构造函数定义结束
// 实现类CP_LineSegment2D结束
// ////////////////////////////////////////////////////////////////

