#include <cstring>
#include <iostream>
using namespace std;
#define MAX 142857

class String {
private:
	int size;
	char* s;
public:
	String() {
		size = 0;
		s = nullptr;
	}
	String(const char* str,int sz = 200)
	{
		size = sz;
		s = new char[size];
		for (int i = 0; i < size; i++)
			s[i] = 0;
		strcpy(s, str);
	}
	~String()
	{
		if (s != nullptr)
		{
			delete[] s;
			s = nullptr;
		}
	}
	String(const String& str)
	{
		size = str.size;
		s = new char[size];
		strcpy(s, str.s);
	}
	String& operator=(const String& rhs)
	{
		if (this == &rhs) return *this;

		delete[] s;

		size = rhs.size;
		s = new char[size];
		strcpy(s, rhs.s);

		return *this;
	}
	void assign(const String& str)
	{
		// 注意：记得处理自赋值
		if (this == &str)
			return;
		if (s == nullptr)
		{
			//size = 200;
			size = str.size;
			s = new char[size];
			strcpy(s, str.s);
		}

	}
	void print() const
	{
		int len = strlen(s);
		for (int i = 0; i < len; i++)
			printf("%c", s[i]);
		printf("\n");
	}
	void add(const String& s); 
	// 表示将s加到当前字符串中
	String add(const String& s) const;
	// 表示构造一个新字符串，内容为当前字符串加上s，并返回该字符串对象
};


void String::add(const String& str)
{
	strcat(s, str.s);
}

String String::add(const String& s)const
{
	String temp;
	temp = *this;
	strcat(temp.s, s.s);
	return temp;
}


int main() {
	String s1;
	String s2("hello");

	s1.assign(s2);  // 表示将s2赋值给s1
	s1.print();

	String s3(" world");

	s1.add(s3); // 表示将s3加到s1中
	s1.print();

	const String s4(s2);
	String s5;
	s5 = s4.add(s3); // 表示将s4加上s3赋值给s5中
	s5.print();

	return 0;
}