//#include <iostream>
//#include <fstream>
//#include <string>
//using namespace std;
//
//int main()
//{
//	ifstream ifs(R"(D:\C++\上机实验\Lab1\Pro2_rand\rand.cpp)");
//	ofstream ofs("copy.cpp");
//	string s;
//	int n{ 1 };
//	while (getline(ifs, s))
//	{
//		cout << s << endl;
//		ofs << n++ << ": " << s << endl;
//	}
//	return 0;
//}

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
	ifstream ifs("D:\\C++\\上机实验\\Lab1\\Pro2_rand\\rand.cpp");
	//ifstream ifs(R"(D:\C++\上机实验\Lab1\Pro2_rand\rand.cpp)");
	ofstream ofs("copy.cpp");
	string s;
	int n{ 0 };
	while (getline(ifs, s))  //getline()的内容不包括换行，且要包含string头文件
	{
		cout << s << endl;
		ofs << ++n << ": " << s << endl;
	}
	return 0;
}