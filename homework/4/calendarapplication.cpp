#include "calendarapplication.h"
#include "calendar.h"
#include <iostream>
using namespace std;

void calendarapplication::run() {
    int n = 0;
    calendar calendar;
    cout <<  "今天是";
    calendar.showcalendar();
    cout << "\n请输入一个整数以计算n天后的日期: ";
    cin >> n;
    calendar.addcalendar(n);
    if (n > 0) {
        cout << n << "天之后是";
    }
    else if (n < 0) {
        cout << -n << "天之前是";
    }
    else if (n == 0) {
        cout <<  "今天是";
    }
    calendar.showcalendar();
    cout << endl;
}