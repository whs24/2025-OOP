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
    string r("01234"), s("abcd"); // r="01234", s="abcd"
    gb_showString(r);
    gb_showString(s);
    r.replace(2, 1, s); // 结果: r="01abcd34"
    gb_showString(r);
} // 函数gb_test1结束

void gb_test2()
{
    cout << "gb_test2: " << endl;
    string r("01234"), s("abcd"); // r="01234", s="abcd"
    gb_showString(r);
    gb_showString(s);
    r.replace(2, 1, s, 2); // 结果: r="01cd34"
    gb_showString(r);
} // 函数gb_test2结束

void gb_test3()
{
    cout << "gb_test3: " << endl;
    string r("01234"), s("abcdef"); // r="01234", s="abcdef"
    gb_showString(r);
    gb_showString(s);
    r.replace(2, 1, s, 2, 3); // 结果: r="01cde34"
    gb_showString(r);
} // 函数gb_test3结束

int main(int argc, char* argv[])
{
    gb_test1();
    gb_test2();
    gb_test3();
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
