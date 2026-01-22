#include <iostream>
using namespace std;

void swap1(int a, int b)
{
	int temp = a;
	a = b;
	b = temp;
}

void swap2(int* a, int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

void swap3(int& a, int& b)
{
	int temp = a;
	a = b;
	b = temp;
}

int main()
{
	int a{ 13 }, b{ 14 };
	cout << "swap1是值传递" << endl;
	cout << "Before swap1:a = " << a << ", b = " << b << endl;
	swap1(a, b);
	cout << "After swap1:a = " << a << ", b = " << b << endl << endl;
	a = 13;
	b = 14;
	cout << "swap2是地址传递" << endl;
	cout << "Before swap2:a = " << a << ", b = " << b << endl;
	swap2(&a,&b);
	cout << "After swap2:a = " << a << ", b = " << b << endl << endl;
	a = 13;
	b = 14;
	cout << "swap3是引用传递" << endl;
	cout << "Before swap3:a = " << a << ", b = " << b << endl;
	swap3(a, b);
	cout << "After swap3:a = " << a << ", b = " << b << endl << endl;
	return 0;
}