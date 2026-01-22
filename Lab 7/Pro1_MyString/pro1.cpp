#include <iostream>
#include <cstring>
using namespace std;

class MyString {
private:
	char* m_data = nullptr; // 指向在堆上分配的用于存储字符串的内存空间
public:
	MyString(const char* str = NULL)
	{
		if (str != nullptr)
		{
			int len = strlen(str);
			m_data = new char[len + 1];
			strcpy(m_data, str);
		}
		else
			m_data = nullptr;
	}
	MyString(const MyString& other)
	{
		if (other.m_data != nullptr)
		{
			int len = strlen(other.m_data);
			m_data = new char[len + 1];
			strcpy(m_data, other.m_data);
		}
		else
			m_data = nullptr;
	}
	~MyString(void)
	{
		if (m_data != nullptr)
		{
			delete[] m_data;
			m_data = nullptr;
		}
	}
	MyString& operator=(const MyString& other)
	{
		if (this == &other)
			return *this;

		// 1. 先释放自己原来的资源
		delete[] m_data;
		m_data = nullptr;

		// 2. 再根据 other 的情况拷贝
		if (other.m_data != nullptr)
		{
			int len = strlen(other.m_data);
			m_data = new char[len + 1];
			strcpy(m_data, other.m_data);
		}

		return *this;
	}
	MyString operator+(const MyString& other) const
	{
		if (m_data != nullptr && other.m_data != nullptr)
		{
			int len1 = strlen(m_data);
			int len2 = strlen(other.m_data);
			MyString newstr;
			newstr.m_data = new char[len1 + len2 + 1];
			strcpy(newstr.m_data, m_data);
			strcat(newstr.m_data, other.m_data);
			return newstr;
		}
		else
		{
			MyString newstr;
			return newstr;
		}
	}
	char& operator[](int index)
	{
		static char rep = '\0';
		if (m_data == nullptr)
		{
			cout << "空字符串" << endl;
			return rep;
		}
		int len = strlen(m_data);
		if (0 <= index && index <= len - 1)
			return m_data[index];
		else
		{
			cout << "下标越界！" << endl;
			return rep;
		}
	}

	friend ostream& operator<<(ostream& out, const MyString& s);
};

ostream& operator<<(ostream& out, const MyString& s)
{
	out << s.m_data << endl;
	return out;
}


int main()
{
	MyString s1("hello"), s2;
	s2 = s1;
	cout << "s2 = " << s2;
	MyString s3(" world!"),s4;
	s4 = s2 + s3;
	cout << "s4 = " << s4 << "s4[3] = " << s4[3] << endl;
	return 0;
}