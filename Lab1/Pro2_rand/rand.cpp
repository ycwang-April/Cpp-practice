//#include <iostream>
//#include <vector>
//#include <ctime>
//#include <cstdlib>
//#include <cmath>
//using namespace std;
//
//int main()
//{
//	int n;
//	cin >> n;	
//	vector<int> v;
//	srand(time(NULL));
//    //srand(0);
//	for (int i = 1; i <= n; i++)
//	{
//		int num = rand() % 301 + 100;         //rand()返回的范围（0，RAND_MAX），RAND_MAX >= 32767（通常）,且生成的是整数
//		v.push_back(num);
//	}
//	double sum{ 0 }, var{ 0 }, mean{0};  //注意是double类型的
//	for (int i = 0; i < n; i++)
//		sum += v[i];
//	mean = sum / n;
//
//	for (int i = 0; i < n; i++)
//		var += pow(v[i] - mean, 2);
//	var /= n;
//	cout << "均值= " << mean << ", 方差= " << var << endl;
//	return 0;
//}


#include <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>
using namespace std;

int main()
{
	srand(time(NULL));
	int n = 0;
	cin >> n;
	if (n > 0)
	{
		vector<int> v;
		for (int i = 0; i < n; i++)
		{
			int num = rand() % 301 + 100;
			v.push_back(num);
		}
		double sum{ 0.0 }, mean{ 0.0 }, var{ 0.0 };
		for (int x : v)
			sum += x;
		mean = sum / n;
		for (int x : v)
		{
			double num = x - mean;
			var += num * num;
		}
		var /= n;
		cout << "均值 = " << mean << endl;
		cout << "方差 = " << var << endl;
	}
	return 0;
}