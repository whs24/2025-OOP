#ifndef CP_INTBYSTRINGTEST_H
#define CP_INTBYSTRINGTEST_H
// #include "CP_IntByStringTest.h"
#include "CP_IntByString.h"

class CP_IntByStringTest
{
public:
    string m_input1; // 输入的字符串。
    CP_IntByString m_int1; // 转换后得到的超长整数
    string m_input2; // 输入的字符串。
    CP_IntByString m_int2; // 转换后得到的超长整数
    CP_IntByString output; // 转换后得到的超长整数
public:
    void mb_run();
}; // 类CP_IntByStringTest定义结束

#endif
