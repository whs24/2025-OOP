#ifndef CP_DRAW2D_H
#define CP_DRAW2D_H
#include "CP_LineSegment2D.h"
#include "CP_Triangle2D.h"

extern void gb_draw2D(CDC& d, const CP_LineSegment2D& p,
    int style, int r, int g, int b);
extern void gb_drawTriangle2D(CDC& d, const CP_Triangle2D& r0, int r1, int g1, int b1);

#endif
