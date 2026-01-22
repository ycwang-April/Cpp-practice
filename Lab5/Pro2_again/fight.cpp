#include <iostream>
#include <string>
using namespace std;

class MyClass {
private:
	const double pi = 3.14;
	static int number;
	string name;
public:
	MyClass():pi(3.14)
	{
		number++;
	}
	MyClass(string name):pi(3.14) {
		number++;
		this->name = name;
	}
	~MyClass() {
		number--;
	}
	MyClass(const MyClass& s) {
		number++;
		name = s.name;
	}
	MyClass& operator=(const MyClass& s)
	{
		name = s.name;
		return *this;
	}
	void print() const
	{
		cout << "pi = " << pi << " ,name = " << name << endl;
	}
	static int getNumber();
};

int MyClass::number = 0;

int MyClass::getNumber()
{
	return MyClass::number;
}

int main() {
	MyClass mc1;
	MyClass mc2("zhang");

	mc1 = mc2;  // 表示将s2赋值给s1
	cout << MyClass::getNumber() << endl;

	MyClass mc3(mc2);
	mc3.print();

	const MyClass mc4("li");
	mc4.print();
	cout << MyClass::getNumber() << endl;

	MyClass* pm = new MyClass[6];
	cout << MyClass::getNumber() << endl;

	if (nullptr != pm) {
		delete[] pm;
		pm = nullptr;
	}
}