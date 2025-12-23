#include <iostream>
#include <bitset>
#include <limits>
#include "CP_DoubleInt.h"
using namespace std;



void gb_setValue(U_DoubleInt& u, double value) {
    u.m_double = value;
}


void gb_showDoubleIntMemory(const U_DoubleInt& u) {
    cout << "浮点数: " << u.m_double << endl;
    cout << "内存二进制: ";
    bitset<64> bits(u.m_int);
    cout << bits << endl;
}


void gb_testDoubleInt() {
    U_DoubleInt nanUnion;
    nanUnion.m_double = numeric_limits<double>::quiet_NaN(); 
    cout << "\n非数（NaN）的二进制表示：" << endl;
    gb_showDoubleIntMemory(nanUnion);
}