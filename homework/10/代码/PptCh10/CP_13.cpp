#include <iostream>
using namespace std;

int main(int argc, char* argv[])
{
    char     ch = 'a';
    wchar_t  cw = L'b';
    char16_t c6 = u'c';
    char32_t c2 = U'd';
    cout << ch << ": char\n" << cw << ": wchar_t\n"
        << c6 << ": char16_t\n" << c2 << ": char32_t\n";
    wcout << ch << ": char\n" << cw << ": wchar_t\n"
        << c6 << ": char16_t\n" << c2 << ": char32_t\n";
    getchar();
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
