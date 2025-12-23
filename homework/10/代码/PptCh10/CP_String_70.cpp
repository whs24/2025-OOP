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

void gb_test1()
{
    cout << "gb_test1: " << endl;
    string s("01234"); // s="01234"
    gb_showString(s);
    const char* p = s.data();  // p="01234"
    const char* c = s.c_str(); // c="01234"
    cout << "字符串长度=" << strlen(p) << "=" << strlen(c);
    // 输出: 字符串长度=5=5
    gb_showString(s);
} // 函数gb_test1结束

int main(int argc, char* argv[])
{
    gb_test1();
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
