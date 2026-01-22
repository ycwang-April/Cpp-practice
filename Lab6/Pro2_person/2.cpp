#include <iostream>
#include <string>
using namespace std;

class CPerson {
	string name;
	string id;
	int sex;
	int age;
public:
	CPerson(string s1,string s2,int a,int b):name(s1),id(s2),sex(a),age(b){}
	~CPerson() 
	{
		cout << "class CPerson have been deconstructed" << endl;
	}
	void print() const
	{
		cout << "name = " << name << ", id = " << id << ", sex = ";
		if (sex == 1)
			cout << "man";
		else
			cout << "woman";
		cout << ", age = " << age << endl;
	}
};

class CEmployee :public CPerson {
	float salary;
	string department;
public:
	CEmployee(string name,string id,int sex,int age,string department,float salary)
		:CPerson(name,id,sex,age)
	{
		this->department = department;
		this->salary = salary;
	}
	~CEmployee()
	{
		cout << "class CEmployee have been deconstructed" << endl;
	}
	void print() const
	{
		CPerson::print();
		cout << "department = " << department << ", salary = " << salary << endl;
	}
};

int main()
{

	string name, id, department;
	int sex, age;
	float salary;
	cout << "input employee's name,id,sex(0:women,1:men),age,department,salary:\n";
	cin >> name >> id >> sex >> age >> department >> salary;
	CEmployee employee1(name, id, sex, age, department, salary);
	employee1.print();
	return 0;
}