#include <iostream>
using namespace std;
#include <cstdlib>
#include <locale.h>

int main(int argc, char* argv[])
{
    char pc[] = "好好学习!";
    size_t n;
    wchar_t pcw[100];
    setlocale(LC_ALL, "chs");
    mbstowcs_s(&n, NULL, 0, pc, 100);
    cout << "转换所需的字符数为: " << (int)n << endl;
    mbstowcs_s(&n, pcw, 100, pc, 100);
    cout << "转换的字符数为: " << n << endl;
    cout << "转换结果: ";
    wcout << pcw << endl;
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
