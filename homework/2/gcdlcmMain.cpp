#include<iostream>
using namespace std;
#include "gcd.h"
#include "lcm.h"

int main() {
	long long n, m;
	cout << "请输入两个要计算的数字：";
	cin >> n >> m;
	gcd g(n,m);
	lcm l(n,m);
	cout << "最大公因数为：" << g.getgcd() << endl;
	cout << "最小公倍数为：" << l.getlcm() << endl;
	system("pause");
	return 0;
}