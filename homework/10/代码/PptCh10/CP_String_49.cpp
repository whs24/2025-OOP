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
    string s("0123456789"); // s = "0123456789"
    gb_showString(s);
    string::reverse_iterator r = s.rbegin();
    cout << "*r=" << *r << endl;
    *r = 'a';  // s = "012345678a"
    cout << "*r=" << *r << endl;
    gb_showString(s);
    r++;
    cout << "*r=" << *r << endl;
    *r = 'b';  // s = "01234567ba"
    cout << "*r=" << *r << endl;
    gb_showString(s);
} // 函数gb_test1结束

void gb_test2()
{
    cout << "gb_test2: " << endl;
    string s("0123456789"); // s = "0123456789"
    gb_showString(s);
    string::reverse_iterator r = s.rend();
    r--; // 这里不能改为r++；否则，会抛出异常
    cout << "*r=" << *r << endl;
    *r = 'a';  // s = "a123456789"
    cout << "*r=" << *r << endl;
    gb_showString(s);
} // 函数gb_test2结束

int main(int argc, char* argv[])
{
    gb_test1();
    gb_test2();
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
