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
public:
	share():point(nullptr) {}
	explicit share(A* p1)   //explicit£º½ûÖ¹ÒþÊ½×ª»»
	{
		point = p1;
	}
	~share()
	{
		if (point != nullptr)
		{
			delete point;
			point = nullptr;
		}
		cout << "begin to delete share" << endl;
	}
	share(share& t2)
	{
		point = t2.point;
		t2.point = nullptr;
	}
	share& operator =(share& t2)
	{
		if (this == &t2)
			return *this;
		delete point;
		point = t2.point;
		t2.point = nullptr;
		return *this;
	}
	A* operator->()
	{
		return point;
	}
	A& operator*()
	{
		return *point;
	}
};

//int main() {
//	share sp(new A());
//	sp->n = 10;  // (sp.operator->())->n 
//	share sp2 = sp;
//	cout << "sp2->n is :" << sp2->n << endl;
//	return 0;
//}

int main() {
	share sp(new A());
	sp->n = 10;
	share sp2 = sp;
	cout << "sp2->n is :" << sp2->n << endl;
	cout << "sp->n is :" << sp->n << endl;
	A a;
	share sp3(&a);
	sp = sp3;
	cout << "sp->n is :" << sp->n << endl;
	return 0;
}