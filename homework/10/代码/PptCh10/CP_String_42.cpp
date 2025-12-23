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
    string s;
    gb_showString(s);
} // 函数gb_test1结束

void gb_test2()
{
    cout << "gb_test2: " << endl;
    char a1[] = "constructor\n";
    const char* a2 = "莫等闲，白了少年头，空悲切！\n";
    string s1(a1);
    gb_showString(s1);
    string s2(a2);
    gb_showString(s2);
} // 函数gb_test2结束

void gb_test3()
{
    cout << "gb_test3: " << endl;
    char a[] = "会挽雕弓如满月\n";
    string s1(a);
    gb_showString(s1);
    string s2(s1);
    gb_showString(s2);
} // 函数gb_test3结束

int main(int argc, char* argv[])
{
    gb_test1();
    gb_test2();
    gb_test3();
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
