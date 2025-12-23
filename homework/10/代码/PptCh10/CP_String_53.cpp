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
    string s; // 示例: s的容量是15[实际数值依赖具体平台]。
    gb_showString(s);
    int n = (int)s.capacity() + 10; // n=25。
    cout << "n=" << n << endl;
    s.reserve(n); // 示例: s的容量是31，也有可能是25。
    gb_showString(s);
    s.reserve(2); // 示例: s的容量应当不变，但却变成为15。
    gb_showString(s);
} // 函数gb_test1结束

void gb_test2()
{
    cout << "gb_test2: " << endl;
    string s("1234"); // 示例: s的长度是4，s的容量是15。
    gb_showString(s);
    s.shrink_to_fit(); // 申请将s的容量变为4，结果s的容量可能仍然是15。
    gb_showString(s);
} // 函数gb_test2结束

int main(int argc, char* argv[])
{
    gb_test1();
    gb_test2();
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
