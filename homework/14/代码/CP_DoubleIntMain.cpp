#include <iostream>
#include "CP_DoubleInt.h"
using namespace std;

int main() {
    U_DoubleInt u;
    double input;

    cout << "请输入一个双精度浮点数: ";
    cin >> input;
    gb_setValue(u, input);
    gb_showDoubleIntMemory(u);

    gb_testDoubleInt();

    return 0;
}