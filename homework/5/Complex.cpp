
#include "Complex.h"

Complex operator + (Complex& c1, Complex& c2)
{
    Complex c3;
    c3.real = c1.real + c2.real;
    c3.imaginary = c1.imaginary + c2.imaginary;
    return c3;
} 

Complex& operator ++ (Complex& c)
{
    c.real++;
    return c;
} 

Complex operator ++ (Complex& c, int)
{
    Complex old = c;
    c.real++;
    return old;
} 
Complex operator - (Complex& c1, Complex& c2)
{
    Complex c3;
    c3.real = c1.real - c2.real;
    c3.imaginary = c1.imaginary - c2.imaginary;
    return c3;
}

Complex& operator -- (Complex& c)
{
    c.real--;
    return c;
}

Complex operator -- (Complex& c, int)
{
    Complex old = c;
    c.real--;
   
    return old;
}
Complex operator * (Complex& c1, Complex& c2)
{
    Complex c3;
    c3.real = c1.real * c2.real- c1.imaginary * c2.imaginary;
    c3.imaginary = c1.imaginary * c2.real + c1.real * c2.imaginary;
    return c3;
}
Complex operator / (Complex& c1, Complex& c2)
{
    Complex c3;
    Complex c4;
    c4.exist = 0;
    if (c2.real == 0 && c2.imaginary == 0) {
        
        return c4;
    }
    
        c3.real = (c1.real * c2.real + c1.imaginary * c2.imaginary) / (c2.real * c2.real + c2.imaginary * c2.imaginary);
        c3.imaginary = (c1.imaginary * c2.real - c1.real * c2.imaginary) / (c2.real * c2.real + c2.imaginary * c2.imaginary);
        return c3;
    
}
