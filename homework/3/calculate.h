#pragma once
#include <iostream>
using namespace std;
#include <cmath>
class algebra
{
public:
	float length;
	float area;
	float perimeter;	
	static int count;
	static float counts; 
	static float countc;
	algebra(float i);
	void print();
	
};
class triangle:virtual public algebra
{
public:
	triangle(float i);
	void print();
	
};
class square :virtual public algebra
{
public:
	square(float i);
	void print();


};
class pentagon :virtual public algebra
{
public:
	pentagon(float i);
	void print();
};
class hexagon :virtual public algebra
{
public:
	hexagon(float i);
	void print();
};
class circle :virtual public algebra
{
public:
	circle(float i);
	void print();
};


