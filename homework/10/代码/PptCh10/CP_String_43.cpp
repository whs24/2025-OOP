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
    const char* a = "1234567890"; // strlen(a)=10
    string s1(a, 0);  // s1=""
    string s2(a, 1);  // s2="1"
    string s3(a, 5);  // s3="12345"
    string s4(a, 9);  // s4="123456789"
    string s5(a, 10); // s5="1234567890"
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
