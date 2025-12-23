#include "comparenumTest.h"
#include "comparenum.h"

void gb_test() {
	int n;
	cout << "请输入你要比较的整数个数"<<endl;
	cin >> n;
	if (n <= 0) cout << "错误：请输入正整数！"<<endl;
	else {
		vector<int> v(n, 0);
		cout << "请依次输入需要排序的整数，每个数之间用回车符隔开" << endl;
		for (int i = 0;i < n;i++) {
			cin >> v[i];
		}
		sortbysort(v);
		sortbyset(v);
	}
}