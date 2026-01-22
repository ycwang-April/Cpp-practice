//Student.h
#pragma once
#include <string>
using namespace std;

class Student {
private:
	//string name;
	//int age;
	string name = "April";
	int age = 10;
public:
	Student(string s, int n);
	Student();
	~Student();
	void print()const;
};