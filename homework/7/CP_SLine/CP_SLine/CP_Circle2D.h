#pragma once

#include "CP_LineSegment2D.h"

class CP_Circle2D
{
public:
    CP_Point2D m_center;
    double m_radius;
public:
    CP_Circle2D(double x = 0.0, double y = 0.0, double radius = 1.0);
    CP_Circle2D(const CP_Point2D& center, double radius);
    CP_Circle2D(const CP_Circle2D& c);
};

