#include <iostream>
using namespace std;
#include <string>
#include <vector>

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
    string s1(0, 'a'); // s1 = ""
    string s2(1, 'b'); // s2 = "b"
    string s3(3, 'c'); // s3 = "ccc"
    string s4(5, 'd'); // s4 = "ddddd"
    string s5(6, 'e'); // s5 = "eeeeee"
    gb_showString(s1);
    gb_showString(s2);
    gb_showString(s3);
    gb_showString(s4);
    gb_showString(s5);
} // 函数gb_test1结束

void gb_test2()
{
    cout << "gb_test2: " << endl;
    vector<char> va(5, 'a');
    string s6(va.begin(), va.end()); // s6="aaaaa"
    gb_showString(s6);
} // 函数gb_test2结束

int main(int argc, char* argv[])
{
    gb_test1();
    gb_test2();
    system("pause"); // 暂停住控制台窗口
    return 0;   // 返回0表明程序运行成功
} // 函数main结束
