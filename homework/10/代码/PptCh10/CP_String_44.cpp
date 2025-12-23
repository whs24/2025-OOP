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
    string s("1234567890");
    string s1(s, 0, 5);  // s1="12345"
    string s2(s, 2, 3);  // s2="345"
    string s3(s, 9, 1);  // s3="0"
    string s4(s, 10, 0); // s4=""
    string s5(s, 2);     // s5="34567890"
    // string s6(s, 11, 0); // 非法，抛出异常
    gb_showString(s);
    gb_showString(s1);
    gb_showString(s2);
    gb_showString(s3);
    gb_showString(s4);
    gb_showString(s5);
    // gb_showString(s6);
} // 函数gb_test1结束

int main(int argc, char* argv[])
{
    gb_test1();
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
