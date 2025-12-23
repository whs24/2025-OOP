// CP_LineSegment2D.h: 定义类CP_Point2D和CP_LineSegment2D
#ifndef CP_LINESEGMENT2D_H
#define CP_LINESEGMENT2D_H

class CP_Point2D
{
public:
    double m_x, m_y;
public:
    CP_Point2D(double newx = 0.0, double newy = 0.0);
    CP_Point2D(const CP_Point2D& p);
}; // 类CP_Point2D定义结束

class CP_LineSegment2D
{
public:
    CP_Point2D m_startingPoint, m_endingPoint;
public:
    CP_LineSegment2D(double x1 = 0.0, double y1 = 0.0,
        double x2 = 1.0, double y2 = 0.0);
    CP_LineSegment2D(const CP_Point2D& s, const CP_Point2D& e);
    CP_LineSegment2D(const CP_LineSegment2D& s);
    virtual~CP_LineSegment2D() { };
}; // 类CP_LineSegment2D定义结束
#endif
