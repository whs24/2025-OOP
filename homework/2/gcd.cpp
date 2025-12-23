#include<iostream>
using namespace std;
#include"gcd.h"

gcd::gcd(long long i, long long j) :ga(i), gb(j)
{
}

long long gcd::getgcd() {
	if (ga % gb == 0)return gb;
	else {
		long long temp = ga;
		ga = gb;
		gb = temp % ga;
		return getgcd();
	}
}