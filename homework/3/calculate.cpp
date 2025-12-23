#include "calculate.h"

int algebra::count = 0;
float algebra::counts = 0;
float algebra::countc = 0;

algebra::algebra(float i=0):length(i) {

}
void algebra::print() {
	cout << "The total number is " << count << endl;
	cout << "The total perimeter is " << countc << endl;
	cout << "The toal area is " << counts << endl;
}
triangle::triangle(float i = 0) :algebra(i) {
	count++;
}
square::square(float i = 0) :algebra(i) {
	count++;
}
pentagon::pentagon(float i = 0) :algebra(i) {
	count++;
}
hexagon::hexagon(float i = 0) :algebra(i) {
	count++;
}
circle::circle(float i = 0) :algebra(i) {
	count++;
}
void triangle::print() {
	area = 0.25 *3*length * length *(1.0/tan(3.1415926/3));
	counts += area;
	perimeter = 3 * length;
	countc += perimeter;
	cout << "The perimeter of the triangle is " << perimeter << endl;
	cout << "The area of the triangle is " << area << endl;
}
void square::print() {
	area = 0.25 * 4 * length * length * (1.0 / tan(3.1415926 / 4));	
	counts += area;
	perimeter = 4 * length;
	countc += perimeter;
	cout << "The perimeter of the square is " << perimeter << endl;
	cout << "The area of the square is " << area << endl;
}
void pentagon::print() {
	area = 0.25 * 5 * length * length * (1.0 / tan(3.1415926 / 5));	
	counts += area;
	perimeter = 5 * length;
	countc += perimeter;
	cout << "The perimeter of the pentagon is " << perimeter << endl;
	cout << "The area of the pentagon is " << area << endl;
}
void hexagon::print() {
	area = 0.25 * 6 * length * length * (1.0 / tan(3.1415926 / 6));	
	counts += area;
	perimeter = 6 * length;
	countc += perimeter;
	cout << "The perimeter of the hexagon is " << perimeter << endl;
	cout << "The area of the hexagon is " << area << endl;
}
void circle::print() {
	area = 3.1415926 * length * length;
	counts += area;
	perimeter = 2*3.1415926 * length;
	countc += perimeter;
	cout << "The perimeter of the circle is " << perimeter << endl;
	cout << "The area of the circle is " << area << endl;
}