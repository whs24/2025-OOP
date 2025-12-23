#pragma once
#include <iostream>
using namespace std;

class Complex
{
public:
    double real;
    double imaginary;
    bool exist;
public:
    Complex(double r = 0, double i = 0) : real(r), imaginary(i),exist(1) { }
    void show(const char* s) { 
        if (exist==0) cout << s <<"Error: Division by zero!"<< endl;
        else {
            if (real != 0 && imaginary > 0) cout << s << real << "+" << imaginary << "i" << endl;
            else if (real == 0 && imaginary != 0) cout << s << imaginary << "i" << endl;
            else if (real == 0 && imaginary == 0) cout << s << "0" << endl;
            else if (real != 0 && imaginary < 0) cout << s << real << imaginary << "i" << endl;
            else if (real != 0 && imaginary == 0) cout << s << real << endl;
        }

    }
}; 

extern Complex operator + (Complex& c1, Complex& c2);
extern Complex& operator ++ (Complex& c);   
extern Complex operator ++ (Complex& c, int); 
extern Complex operator - (Complex& c1, Complex& c2);
extern Complex& operator -- (Complex& c);
extern Complex operator -- (Complex& c, int);
extern Complex operator * (Complex& c1, Complex& c2);
extern Complex operator / (Complex& c1, Complex& c2);