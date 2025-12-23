#include "calendar.h"
#include <chrono>
#include <ctime>

calendar::calendar(int y, int m, int d) : year(y), month(m), day(d) {
    auto now = chrono::system_clock::now();
    auto in_time_t = chrono::system_clock::to_time_t(now);

    tm* ltm = localtime(&in_time_t);

    year = ltm->tm_year + 1900;
    month = ltm->tm_mon + 1;
    day = ltm->tm_mday;
}

int calendar::getDaysInMonth(int year, int month) {
    int days[13] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (month == 2 && (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0))) {
        return 29;
    }
    return days[month];
}

void calendar::addcalendar(int n) {
    if(n>=0){
    day += n;
    while (day > getDaysInMonth(year, month)) {
        day -= getDaysInMonth(year, month);
        month++;
        if (month > 12) {
            month = 1;
            year++;
        }
    }
    }
    else {
        day += n;
        while (day <=0) {
            if(month!=1) day += getDaysInMonth(year, month-1);
            else day += getDaysInMonth(year-1, 12);
            month--;
            if (month ==0) {
                month = 12;
                year--;
            }
        }
    }
}

void calendar::setcalendar(int y, int m, int d) {
    year = y;
    month = m;
    day = d;
}

void calendar::showcalendar() {
    cout << year << "Äê" << month << "ÔÂ" << day << "ÈÕ";
}