#include <iostream>
#include <iomanip>
#include "time.h"
using namespace std;
//默认构造函数
Time::Time(int h , int min , int sec ):hour(h),minute(min),second(sec){}

void Time::setTime(int h, int min, int sec)
{
	setHour(h);
	setMinute(min);
	setSecond(sec);
}


void Time::setHour(int h)
{
	if (0 <= h && h <= 23)
		hour = h;
	else
	{
		int a;
		cout << "设置小时的范围为[0，23]，请重新输入" << endl;
		cin >> a;
		setHour(a);
	}
}
int Time::getHour()
{
	return hour;
}
void Time::setMinute(int min)
{
	if (0 <= min && min <= 59)
		minute = min;
	else
	{
		int a;
		cout << "设置分钟的范围为[0，59]，请重新输入" << endl;
		cin >> a;
		setMinute(a);
	}
}
int Time::getMinute()
{
	return minute;
}
void Time::setSecond(int sec)
{
	if (0 <= sec && sec <= 59)
		second = sec;
	else
	{
		int a;
		cout << "设置秒钟的范围为[0，59]，请重新输入" << endl;
		cin >> a;
		setSecond(a);
	}
}
int Time::getSecond()
{
	return second;
}

void Time::printStandard()
{
	cout <<setfill('0') << setw(2) << hour << "：" << setw(2) << minute << "：" << setw(2) << second << "：";
	if (hour >= 12)
		cout << "PM" << endl;
	else
		cout << "AM" << endl;
}

void Time::tick()
{
	second++;
	if (second == 60)
	{
		second = 0;
		minute++;
		if (minute == 60)
		{
			minute = 0;
			hour++;
		}
		if (hour == 24)
			hour = 0;
	}
}