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
    string s1("0123456");        // 结果: s1="0123456"
    string s2 = s1.substr(0, 0); // 结果: s2=""
    string s3 = s1.substr();    // 结果: s3="0123456"
    string s4 = s1.substr(4);    // 结果: s4="456"
    string s5 = s1.substr(6, 1); // 结果: s5="6"
    gb_showString(s1);
    gb_showString(s2);
    gb_showString(s3);
    gb_showString(s4);
    gb_showString(s5);
} // 函数gb_test1结束

int main(int argc, char* argv[])
{
    gb_test1();
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
