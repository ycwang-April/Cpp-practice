#include <iostream>
using namespace std;

class A {
public:
	int n;
	A() { n = 0; }
};

class share {
private:
	A* point;
	int* count; //引入应用计数, 注意此处不能为int count; 思考一下原因
public:
	share() 
	{
		point = nullptr;
		count = nullptr;
	}
	explicit share(A* p1)
	{
		point = p1;
		count = new int;
		*count = 1;
	}
	~share()
	{
		if (point != nullptr)
		{
			if (*count > 1)
				(*count)--;
			else if (*count == 1)
			{
				delete count;
				count = nullptr;
				delete point;
				point = nullptr;
			}
		}
	}
	share(share& t2)
	{
		count = t2.count;
		point = t2.point;
		*count += 1;
	}
	share& operator=(share& t2)
	{
		if (&t2 == this)
			return *this;
		if (point != nullptr && count != nullptr)
		{
			(*count)--;
			if (*count == 0)
			{
				delete count;
				delete point;
				point = nullptr;
				count = nullptr;
			}
		}
		count = t2.count;
		point = t2.point;
		*count += 1;
	}
	A* operator ->()
	{
		return point;
	}
	A& operator *()
	{
		return *point;
	}

};

//int main()
//{
//	share sp(new A());
//	sp->n = 10;
//	cout << "sp->n is :" << sp->n << endl;
//	share sp2(sp);
//	sp2->n = 20;
//	cout << "sp->n is :" << sp2->n << endl;
//	share sp3;
//	sp3 = sp2;
//	sp3->n = 30;
//	cout << "sp->n is :" << sp2->n << endl;
//	return 0;
//}

int main() {
	share sp(new A());
	sp->n = 10;
	cout << "sp->n is :" << sp->n << endl;
	share sp2(sp);
	sp2->n = 20;
	cout << "sp2->n is :" << sp2->n << endl;
	share sp3(new A());
	sp3->n = 30;
	sp = sp3;
	cout << "sp->n is :" << sp->n << endl;
	A a;
	a = *sp2;
	cout << "a.n is :" << a.n << endl;
	return 0;
}