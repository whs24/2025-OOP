#include<iostream>
using namespace std;
#include"lcm.h"

lcm::lcm(long long i, long long j) :la(i), lb(j)
{
}

long long lcm::getlcm() {
	long long i = la;
	for (;i <= la * lb;i++) {
		if (i% la == 0 && i % lb == 0)break;
	}
	return i;
}