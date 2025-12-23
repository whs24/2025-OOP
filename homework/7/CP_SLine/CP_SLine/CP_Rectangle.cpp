#include "pch.h"
#include "CP_Rectangle2D.h"

CP_Rectangle2D::CP_Rectangle2D(double x1, double y1, double x2, double y2)
    : m_topLeft(x1, y1), m_bottomRight(x2, y2)
{
}

CP_Rectangle2D::CP_Rectangle2D(const CP_Point2D& topLeft, const CP_Point2D& bottomRight)
    : m_topLeft(topLeft), m_bottomRight(bottomRight)
{
}

CP_Rectangle2D::CP_Rectangle2D(const CP_Rectangle2D& r)
    : m_topLeft(r.m_topLeft), m_bottomRight(r.m_bottomRight)
{
}