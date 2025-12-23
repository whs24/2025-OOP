#include <iostream>
using namespace std;
#include "CP_IntByStringTest.h"

void CP_IntByStringTest::mb_run()
{
    int state=0;
    cout << "请问您要进行大数加法还是大数减法（加法请输入1，减法请输入2）: ";
    cin >> state;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if (state != 1 && state != 2) {
        cout << "输入选项有误，请重新启动程序\n";
    }
    else {
        char buffer1[100];
        cout << "请输入第一个整数: ";
        buffer1[0] = 0;
        cin.getline(buffer1, 100);
        //printf("%d",strlen(buffer1));
        m_input1 = buffer1;
        m_int1.mb_setValue(m_input1);
        m_int1.mb_show("第一个整数转换后为: ");
        cout << endl;
        char buffer2[100];
        cout << "请输入第二个整数: ";
        buffer2[0] = 0;
        cin.getline(buffer2, 100);
        m_input2 = buffer2;
        m_int2.mb_setValue(m_input2);
        m_int2.mb_show("第二个整数转换后为: ");
        if (state == 1) {
            output = m_int1 + m_int2;
            output.mb_show("\n\n两数相加的结果为: ");
        }
        if (state == 2) {
            output = m_int1 - m_int2;
            output.mb_show("\n\n第一个数减第二个数的结果为: ");
        }
        cout << endl;
    }
} // CP_IntByStringTest的成员函数mb_run定义结束
