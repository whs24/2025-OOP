#include <iostream>
#include <Windows.h>
using namespace std;

int main(int argc, char* argv[])
{
    char     pc[] = "学习快乐!";
    char     pcu[] = u8"学习快乐!";
    wchar_t  pcw[100];

    cout << "普通字符串: ";
    MultiByteToWideChar(CP_ACP, 0, pc, -1, pcw, 100);
    wcout.imbue(locale("chs"));
    wcout << pcw << endl;

    cout << "UTF8字符串: ";
    MultiByteToWideChar(CP_UTF8, 0, pcu, -1, pcw, 100);
    wcout << pcw << endl;

    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
