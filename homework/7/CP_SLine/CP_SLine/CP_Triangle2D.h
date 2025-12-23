#pragma once
#include "CP_LineSegment2D.h"


class CP_Triangle2D
{
public:
    CP_Point2D m_vertex1, m_vertex2, m_vertex3;
public:
    CP_Triangle2D(double x1 = 0.0, double y1 = 0.0, double x2 = 1.0, double y2 = 1.0, double x3 = 1.0, double y3 = 0.0);
    CP_Triangle2D(const CP_Point2D& v1, const CP_Point2D& v2, const CP_Point2D& v3);
    CP_Triangle2D(const CP_Triangle2D& t);
};

