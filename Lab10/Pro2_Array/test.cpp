//test.cpp
#include "array.h"

int main()
{
	Array<int> a1(5);
	a1[2] = 2;
	a1[3] = 3;
	a1[4] = 6;
	cout << "a1: ";
	operator<<(cout, a1);
	Array<int> a2(a1,a1.getSize());
	a2[1] = 2;
	a2[0] = 1;
	cout << "a2: ";
	operator<<(cout, a2);
	Array<int> a3;
	a3 = a1 + a2;
	cout << "a3: ";
	operator<<(cout, a3);

	a3.sort();
	cout << "upsorted_a3:";
	operator<<(cout, a3);

	Array<const char*> s(3);
	s[2] = "hello";
	s[1] = "world";
	s[0] = "0.0";
	cout << "s: ";
	operator<<(cout, s);
	s.sort();
	cout << "upsorted_s:";
	operator<<(cout, s);
	return 0;
}