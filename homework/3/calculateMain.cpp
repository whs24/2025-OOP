#include "calculate.h"
int main() {
	int i;
	float l;
	bool out=0;
	algebra a(0);
	while (!out) {
		cin >> i;
		switch (i) {
		case 0: {
			a.print();
			out = 1;
			break;
		}
		case 1:{
			cin >> l;
			triangle b(l);
			b.print();
			break;
		
		}
		case 2:{
			cin >> l;
			square c(l);
			c.print();			
			break;
		}
		case 3:{
			cin >> l;
			pentagon d(l);
			d.print();			
			break;
		}
		case 4:{
			cin >> l;
			hexagon e(l);
			e.print();			
			break;
		}
		case 5:{
			cin >> l;
			circle f(l);
			f.print();			
			break;
		}
		
		}
	}
	return 0;
}