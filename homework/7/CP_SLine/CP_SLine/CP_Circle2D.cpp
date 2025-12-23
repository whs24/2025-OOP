#include "pch.h"
#include "CP_Circle2D.h"

CP_Circle2D::CP_Circle2D(double x, double y, double radius)
    : m_center(x, y), m_radius(radius)
{
}

CP_Circle2D::CP_Circle2D(const CP_Point2D& center, double radius)
    : m_center(center), m_radius(radius)
{
}

CP_Circle2D::CP_Circle2D(const CP_Circle2D& c)
    : m_center(c.m_center), m_radius(c.m_radius)
{
}