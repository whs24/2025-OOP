#include <iostream>
#include <Windows.h>
using namespace std;

int main(int argc, char* argv[])
{
    wchar_t  pcw[] = L"好好学习!";
    char pc[100];

    WideCharToMultiByte(CP_ACP, 0, pcw, -1, pc, 100, NULL, NULL);
    cout << "转换结果: " << pc << endl;

    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
