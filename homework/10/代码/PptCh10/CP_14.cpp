#include <iostream>
using namespace std;

int main(int argc, char* argv[])
{
    char     ch = 'A'; // 单个字符无法表达汉字
    wchar_t  cw = L'真';
    char16_t c6 = u'快';
    char32_t c2 = U'乐';
    cout << ch << ": char\n" << cw << ": wchar_t\n"
        << c6 << ": char16_t\n" << c2 << ": char32_t\n";
    wcout.imbue(locale("chs"));
    wcout << ch << L": char\n" << cw << L": wchar_t\n"
        << c6 << L": char16_t\n" << c2 << L": char32_t\n";
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
