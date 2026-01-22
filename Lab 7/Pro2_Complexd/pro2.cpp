#include <iostream>
using namespace std;

class Complex {
	double real=0;
	double image=0;
public:
	Complex(double a = 0, double b = 0):real(a),image(b) {}
	Complex(const Complex& c)
	{
		real = c.real;
		image = c.image;
	}
	Complex& operator= (const Complex& c)
	{
		if (this == &c)
			return *this;
		real = c.real;
		image = c.image;
		return *this;
	}
	Complex operator+(const Complex& c)const
	{
		Complex temp;
		temp.real = real + c.real;
		temp.image = image + c.image;
		return temp;
	}
	Complex operator-(const Complex& c)const
	{
		Complex temp;
		temp.real = real - c.real;
		temp.image = image - c.image;
		return temp;
	}
	Complex operator*(const Complex& c)const
	{
		Complex temp;
		temp.real = real * c.real - image * c.image;
		temp.image = real * c.image + image * c.real;
		return temp;
	}
	Complex operator/(const Complex& c)const
	{
		Complex temp;
		double fm = c.real * c.real + c.image * c.image;
		if (fm != 0)
		{
			temp.real = real * c.real + image * c.image;
			temp.image = image * c.real - real * c.image;
			temp.real /= fm;
			temp.image /= fm;
			return temp;
		}
	}
	friend istream& operator>>(istream& in, Complex& c);
	friend ostream& operator<<(ostream& out,const Complex& c);
	friend Complex operator+(double num, const Complex& c);
};

istream& operator>>(istream& in, Complex& c)
{
	cout << "pleas input the real and imaginary part of the Complex:" << endl;
	in >> c.real >> c.image;
	return in;
}

ostream& operator<<(ostream& out,const Complex& c)
{
	out << c.real << "+" << c.image << "i" << endl;
	return out;
}

Complex operator+(double num, const Complex& c)
{
	Complex temp(0,0);
	temp.real = num + c.real;
	temp.image = c.image;
	return temp;
}

int main()
{
	Complex c1, c2(1, 2);
	cin >> c1;
	cout << "c1+c2 = " << c1 + c2 ;
	cout << "c1 - c2 = " << c1 - c2;
	cout << "c1*c2 = " << c1 * c2;
	cout << "c1 / c2 = " << c1 / c2;
	double a = 6;
	Complex c3(a + c1);
	cout << "double(a) + Complex(c1) = " << c3;
	return 0;
}