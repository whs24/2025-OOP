#include "pch.h"
#include "CP_Triangle2D.h"

CP_Triangle2D::CP_Triangle2D(double x1, double y1, double x2, double y2, double x3, double y3)
    : m_vertex1(x1, y1), m_vertex2(x2, y2), m_vertex3(x3, y3)
{
}

CP_Triangle2D::CP_Triangle2D(const CP_Point2D& v1, const CP_Point2D& v2, const CP_Point2D& v3)
    : m_vertex1(v1), m_vertex2(v2), m_vertex3(v3)
{
}

CP_Triangle2D::CP_Triangle2D(const CP_Triangle2D& t)
    : m_vertex1(t.m_vertex1), m_vertex2(t.m_vertex2), m_vertex3(t.m_vertex3)
{
}