#include <iostream>
using namespace std;
#include <string>

int main(int argc, char* argv[])
{
    string sh("学习快乐!");
    string s8(u8"学习快乐!");
    wstring sw(L"学习快乐!");
    u16string s6(u"学习快乐!");
    u32string s2(U"学习快乐!");
    cout << sh << ": string\n" << s8 << ": string UTF-8\n";
    // cout << sw << ": wstring\n";
    // cout << s6 << ": u16string\n" << s2 << ": u32string\n";
    wcout.imbue(locale("chs"));
    // wcout << sh << ": string\n" << s8 << ": string UTF-8\n";
    wcout << sw << ": wstring\n";
    // wcout << s6 << ": u16string\n" << s2 << ": u32string\n";
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
