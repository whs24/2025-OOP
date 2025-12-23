#pragma once
#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
using namespace std;

class calendar {
private:
    int year;
    int month;
    int day;

    int getDaysInMonth(int year, int month);

public:
    calendar(int year = 1980, int month = 1, int day = 1);
    ~calendar() {}

    void addcalendar(int n);
    void setcalendar(int year, int month, int day);
    void showcalendar();
};