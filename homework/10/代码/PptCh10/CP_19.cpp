#include <iostream>
using namespace std;

int main(int argc, char* argv[])
{
    const char* pch = "string";
    const char* pc8 = u8"string";
    const wchar_t* pcw = L"string";
    const char16_t* pc6 = u"string";
    const char32_t* pc2 = U"string";
    cout << pch << ": char\n" << pc8 << ": char UTF-8\n"
        << pcw << ": wchar_t\n"
        << pc6 << ": char16_t\n" << pc2 << ": char32_t\n";
    wcout.imbue(locale("chs"));
    wcout << pch << ": char\n" << pc8 << ": char UTF-8\n"
        << pcw << ": wchar_t\n"
        << pc6 << ": char16_t\n" << pc2 << ": char32_t\n";
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
