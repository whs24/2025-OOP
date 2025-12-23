#pragma once


#include <cstdint>  


union U_DoubleInt {
    double m_double;
    uint64_t m_int;
    U_DoubleInt(double d = 0.0) : m_double(d) {}
    U_DoubleInt(const U_DoubleInt& u) : m_int(u.m_int) {}
    ~U_DoubleInt() {}
}; 


extern void gb_setValue(U_DoubleInt& u, double value);
extern void gb_showDoubleIntMemory(const U_DoubleInt& u);
extern void gb_testDoubleInt();

