#include <iostream>
using namespace std;
#include "ComplexTest.h"

void testComplex()
{
    Complex c1(3, 4);
    Complex c2(1, 2);
    Complex c3(3, 0);
    Complex c4(0, 2);
    Complex c5(0, 3);
    Complex c6(-3, -4);
    Complex c7(-1, -2);
    Complex c8(0, 0);
    c1.show("c1=");
    c2.show("c2=");
    c3.show("c3=");
    c4.show("c4=");
    c5.show("c5=");
    c6.show("c6=");
    c7.show("c7=");
    c8.show("c8=");

    // ≤‚ ‘º”∑®
    cout << "\nTesting addition:" << endl;
    Complex c9 = c1 + c2; 
    c9.show("c1 + c2 = ");
    Complex c10 = c3 + c4; 
    c10.show("c3 + c4 = ");
    Complex c11 = c5 + c6; 
    c11.show("c5 + c6 = ");
    Complex c12 = c7 + c8; 
    c12.show("c7 + c8 = ");
    Complex c13 = c2 + c7; 
    c13.show("c2 + c7 = ");

    // ≤‚ ‘ºı∑®
    cout << "\nTesting subtraction:" << endl;
    Complex c14 = c1 - c2; 
    c14.show("c1 - c2 = ");
    Complex c15 = c3 - c4; 
    c15.show("c3 - c4 = ");
    Complex c16 = c5 - c6; 
    c16.show("c5 - c6 = ");
    Complex c17 = c7 - c8; 
    c17.show("c7 - c8 = ");
    Complex c18 = c1 - c3; 
    c18.show("c1 - c3 = ");

    // ≤‚ ‘≥À∑®
    cout << "\nTesting multiplication:" << endl;
    Complex c19 = c1 * c2; 
    c19.show("c1 * c2 = ");
    Complex c20 = c3 * c4; 
    c20.show("c3 * c4 = ");
    Complex c21 = c5 * c6; 
    c21.show("c5 * c6 = ");
    Complex c22 = c7 * c8; 
    c22.show("c7 * c8 = ");
    Complex c23 = c4 * c5; 
    c23.show("c4 * c5 = ");

    // ≤‚ ‘≥˝∑®
    cout << "\nTesting division:" << endl;
    Complex c24 = c1 / c2; 
    c24.show("c1 / c2 = ");
    Complex c25 = c3 / c4; 
    c25.show("c3 / c4 = ");
    Complex c26 = c5 / c6; 
    c26.show("c5 / c6 = ");
    Complex c27 = c7 / c8; 
    c27.show("c7 / c8 = ");
    Complex c28 = c4 / c5; 
    c28.show("c4 / c5 = ");

    // ≤‚ ‘«∞÷√++
    cout << "\nTesting pre-increment:" << endl;
    Complex temp1 = ++c1; temp1.show("++c1 = ");
    Complex temp2 = ++c2; temp2.show("++c2 = ");
    Complex temp3 = ++c3; temp3.show("++c3 = ");
    Complex temp4 = ++c4; temp4.show("++c4 = ");
    Complex temp5 = ++c5; temp5.show("++c5 = ");
    Complex temp6 = ++c6; temp6.show("++c6 = ");
    Complex temp7 = ++c7; temp7.show("++c7 = ");
    Complex temp8 = ++c8; temp8.show("++c8 = ");

    // ≤‚ ‘∫Û÷√++
    cout << "\nTesting post-increment:" << endl;
    Complex temp9 = c1++; temp9.show("c1++ = "); c1.show("c1 after increment = ");
    Complex temp10 = c2++; temp10.show("c2++ = "); c2.show("c2 after increment = ");
    Complex temp11 = c3++; temp11.show("c3++ = "); c3.show("c3 after increment = ");
    Complex temp12 = c4++; temp12.show("c4++ = "); c4.show("c4 after increment = ");
    Complex temp13 = c5++; temp13.show("c5++ = "); c5.show("c5 after increment = ");
    Complex temp14 = c6++; temp14.show("c6++ = "); c6.show("c6 after increment = ");
    Complex temp15 = c7++; temp15.show("c7++ = "); c7.show("c7 after increment = ");
    Complex temp16 = c8++; temp16.show("c8++ = "); c8.show("c8 after increment = ");

    // ≤‚ ‘«∞÷√--
    cout << "\nTesting pre-decrement:" << endl;
    Complex temp17 = --c1; temp17.show("--c1 = ");
    Complex temp18 = --c2; temp18.show("--c2 = ");
    Complex temp19 = --c3; temp19.show("--c3 = ");
    Complex temp20 = --c4; temp20.show("--c4 = ");
    Complex temp21 = --c5; temp21.show("--c5 = ");
    Complex temp22 = --c6; temp22.show("--c6 = ");
    Complex temp23 = --c7; temp23.show("--c7 = ");
    Complex temp24 = --c8; temp24.show("--c8 = ");

    // ≤‚ ‘∫Û÷√--
    cout << "\nTesting post-decrement:" << endl;
    Complex temp25 = c1--; temp25.show("c1-- = "); c1.show("c1 after decrement = ");
    Complex temp26 = c2--; temp26.show("c2-- = "); c2.show("c2 after decrement = ");
    Complex temp27 = c3--; temp27.show("c3-- = "); c3.show("c3 after decrement = ");
    Complex temp28 = c4--; temp28.show("c4-- = "); c4.show("c4 after decrement = ");
    Complex temp29 = c5--; temp29.show("c5-- = "); c5.show("c5 after decrement = ");
    Complex temp30 = c6--; temp30.show("c6-- = "); c6.show("c6 after decrement = ");
    Complex temp31 = c7--; temp31.show("c7-- = "); c7.show("c7 after decrement = ");
    Complex temp32 = c8--; temp32.show("c8-- = "); c8.show("c8 after decrement = ");


} 