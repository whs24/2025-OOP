#include "comparenum.h"
void sortbyset(vector<int>& v) {
	set<int> s(v.begin(),v.end());
	cout << "采用set的排序结果为（去重）：" << endl;
	set<int>::iterator st;
	int i = 1;
	for (st = s.begin();st != s.end();st++,i++) {
		cout << "(" << i << ")" << *st << endl;
	}
}
void sortbysort(vector<int>& v) {
	vector<int> v_copy(v); 
	sort(v_copy.begin(), v_copy.end());
	cout << "采用sort的排序结果为（不去重）：" << endl;
	vector<int>::iterator st;
	int i = 1;
	for (st = v_copy.begin();st != v_copy.end();st++, i++) {
		cout << "(" << i << ")" << *st << endl;
	}
}