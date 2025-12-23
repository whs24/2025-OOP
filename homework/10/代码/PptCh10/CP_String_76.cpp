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
    string s("0123423");                       // s="0123423"
    gb_showString(s);
    int r = (int)s.find_first_of("543", 0, 2); // 结果: r = 4
    cout << "r=" << r << endl;
    r = (int)s.find_first_of("543", 0, 1);     // 结果: r = -1
    cout << "r=" << r << endl;
    r = (int)s.find_first_of("543", 1, 3);     // 结果: r = 3
    cout << "r=" << r << endl;
} // 函数gb_test1结束

void gb_test2()
{
    cout << "gb_test2: " << endl;
    string s("0123423");               // s="0123423"
    gb_showString(s);
    int r = (int)s.find_first_of('3'); // 结果: r = 3
    cout << "r=" << r << endl;
    r = (int)s.find_first_of('3', 4);  // 结果: r = 6
    cout << "r=" << r << endl;
    r = (int)s.find_first_of('5');     // 结果: r = -1
    cout << "r=" << r << endl;
} // 函数gb_test2结束

int main(int argc, char* argv[])
{
    gb_test1();
    gb_test2();
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
