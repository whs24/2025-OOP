
#include <iostream>
#include "CP_Student.h"
using namespace std;

void gb_swapStudent(CP_Student& a, CP_Student& b)
{
    CP_Student t = a;
    a = b;
    b = t;
}
