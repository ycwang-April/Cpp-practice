//Student.cpp
#include <iostream>
#include "Student.h"		

Student::Student():name(""),age(0)
{
	//name = "";
	//age = 0;
}
Student::Student(string s, int n):name(s),age(n)
{
	//name = s;
	//age = n;
}
Student::~Student() 
{
	cout << name << "," << age << " have been deconstruct" << endl;
}
void Student::print() const
{
	cout << "name = " << name << ", age = " << age << endl;
}