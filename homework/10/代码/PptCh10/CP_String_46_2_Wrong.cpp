#include <iostream>
using namespace std;
#include <string>

void gb_showString(const string& s)
{
    int i;
    int n = (int)s.size();
    cout << "capacity=" << s.capacity() << ", ";
    cout << "size=" << s.size() << ", ";
    cout << "Contents: ";
    for (i = 0; i < n; i++)
    {
        cout << ": [" << i << "]" << (int)(s[i]) << "(" << s[i] << ")";
    }
    cout << ": " << s;
    cout << endl;
} // 函数模板gb_showString结束

int main(int argc, char* argv[])
{
    string s2 = 'g';
    gb_showString(s2);
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
