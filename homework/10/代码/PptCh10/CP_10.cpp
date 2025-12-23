#include <iostream>
using namespace std;

int main(int argc, char* argv[])
{
    cout << "sizeof(char)=" << sizeof(char) << endl;
    cout << "sizeof(wchar_t)=" << sizeof(wchar_t) << endl;
    cout << "sizeof(char16_t)=" << sizeof(char16_t) << endl;
    cout << "sizeof(char32_t)=" << sizeof(char32_t) << endl;
    getchar();
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
