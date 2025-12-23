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
    string s1("abcd"); // s1 = "abcd"
    gb_showString(s1);
    s1 = 'g';          // s1="g"
    gb_showString(s1);
} // 函数gb_test1结束

void gb_test2()
{
    cout << "gb_test2: " << endl;
    string s3("abcd"); // s3 = "abcd"
    gb_showString(s3);
    s3 = "1234"; // s3="1234"
    gb_showString(s3);
} // 函数gb_test2结束

void gb_test3()
{
    cout << "gb_test3: " << endl;
    string s4("abcd"); // s4 = "abcd"
    gb_showString(s4);
    string s5(1, 'b'); // s5 = "b"
    gb_showString(s5);
    s5 = s4; // s5="abcd"
    gb_showString(s5);
} // 函数gb_test3结束

int main(int argc, char* argv[])
{
    gb_test1();
    gb_test2();
    gb_test3();
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
