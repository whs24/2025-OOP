#pragma once


#include "CP_LineSegment2D.h"

class CP_Rectangle2D
{
public:
    CP_Point2D m_topLeft, m_bottomRight;
public:
    CP_Rectangle2D(double x1 = 0.0, double y1 = 0.0, double x2 = 1.0, double y2 = 1.0);
    CP_Rectangle2D(const CP_Point2D& topLeft, const CP_Point2D& bottomRight);
    CP_Rectangle2D(const CP_Rectangle2D& r);
};

