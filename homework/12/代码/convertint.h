#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;
class convertint
{
public:
	vector<char> input;
	long long int output;
public:
    convertint() :output(0) {};
	void gb_run();
	void test();
};

class LeadingZeroError
{
public:
    string tip;
    LeadingZeroError() :tip("字符串以0开头且不是单个0") {}
};
class NonNumericCharacterError
{
public:
    string tip;
    NonNumericCharacterError() :tip("字符串在非符号位上包含非数字字符") {}
};
class EmptyStringError
{
public:
    string tip;
    EmptyStringError() :tip("字符串为空") {}
};
class DecimalPointError
{
public:
    string tip;
    DecimalPointError() :tip("包含小数点") {}
};
class OutOfIntError
{
public:
    string tip;
    OutOfIntError() :tip("超出int的表示范围") {}
};


