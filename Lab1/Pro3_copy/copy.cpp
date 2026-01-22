1: //#include <iostream>
2: //#include <vector>
3: //#include <ctime>
4: //#include <cstdlib>
5: //#include <cmath>
6: //using namespace std;
7: //
8: //int main()
9: //{
10: //	int n;
11: //	cin >> n;	
12: //	vector<int> v;
13: //	srand(time(NULL));
14: //    //srand(0);
15: //	for (int i = 1; i <= n; i++)
16: //	{
17: //		int num = rand() % 301 + 100;         //rand()返回的范围（0，RAND_MAX），RAND_MAX >= 32767（通常）,且生成的是整数
18: //		v.push_back(num);
19: //	}
20: //	double sum{ 0 }, var{ 0 }, mean{0};  //注意是double类型的
21: //	for (int i = 0; i < n; i++)
22: //		sum += v[i];
23: //	mean = sum / n;
24: //
25: //	for (int i = 0; i < n; i++)
26: //		var += pow(v[i] - mean, 2);
27: //	var /= n;
28: //	cout << "均值= " << mean << ", 方差= " << var << endl;
29: //	return 0;
30: //}
31: 
32: 
33: #include <iostream>
34: #include <vector>
35: #include <ctime>
36: #include <cstdlib>
37: using namespace std;
38: 
39: int main()
40: {
41: 	srand(time(NULL));
42: 	int n = 0;
43: 	cin >> n;
44: 	if (n > 0)
45: 	{
46: 		vector<int> v;
47: 		for (int i = 0; i < n; i++)
48: 		{
49: 			int num = rand() % 301 + 100;
50: 			v.push_back(num);
51: 		}
52: 		double sum{ 0.0 }, mean{ 0.0 }, var{ 0.0 };
53: 		for (int x : v)
54: 			sum += x;
55: 		mean = sum / n;
56: 		for (int x : v)
57: 		{
58: 			double num = x - mean;
59: 			var += num * num;
60: 		}
61: 		var /= n;
62: 		cout << "均值 = " << mean << endl;
63: 		cout << "方差 = " << var << endl;
64: 	}
65: 	return 0;
66: }
