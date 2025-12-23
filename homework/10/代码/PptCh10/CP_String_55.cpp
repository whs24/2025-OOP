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
    string s("12345"); // s="12345"
    gb_showString(s);
    s[0] = 'a'; // 结果: s="a2345"
    gb_showString(s);
    s.at(1) = 'b'; // 结果: s="ab345"
    gb_showString(s);
} // 函数gb_test1结束

void gb_test2()
{
    cout << "gb_test2: " << endl;
    string s("12345"); // s="12345"
    gb_showString(s);
    char& c = s.front();
    cout << "c=" << c << endl;
    c = 'a'; // 结果: s="a2345"
    cout << "c=" << c << endl;
    gb_showString(s);
} // 函数gb_test2结束

void gb_test3()
{
    cout << "gb_test3: " << endl;
    string s("12345"); // s="12345"
    gb_showString(s);
    char& c = s.back();
    cout << "c=" << c << endl;
    c = 'a'; // 结果: s="1234a"
    cout << "c=" << c << endl;
    gb_showString(s);
} // 函数gb_test3结束

int main(int argc, char* argv[])
{
    gb_test1();
    gb_test2();
    gb_test3();
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
