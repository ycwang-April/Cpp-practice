# 注意事项：

​    1) **using std::cout;**之类的声明记得写，或者是**using namespace std;**，分号记得加

​    2）一个参数的默认值只能出现一次，并且建议写在声明的地方

​    3）类的最后要加分号

​    4）构造函数、析构函数不能有返回值类型

​     5）类的成员函数声明处有const，实现处没有const

​     6）函数在类外实现是要加**类名::函数名**

​     7）记得引入类的头文件

​     8）=运算符重载记得处理自赋值 ：if (this == &s) return *this; 

​            然后要delete，再copy

​     9）静态数据成员要在类外赋值，静态成员函数都可以，一般类外，

​           且两者不加static，然后要加**类的作用域**

​    10）const数据成员只能在成员初始化列表中赋值

​    11）拷贝构造函数不需要处理自赋值，赋值运算函数需要处理自赋值

     12）ostream& operator<<(ostream& out, const MyString& s)
{
	out << s.m_data << endl;
	return out;
}

这里面**out << s.m_data << endl;**不要写成**cout << s.m_data << endl;**

​    13）注意复数除法的分母不能为0
​     14）virtual只能在类内的成员函数声明前添加，不能同时在类外部实现时添加

## 错误1：Lab1—2

#include <i ostream> 

#include <vector>

 using namespace std; 

int main()

 { srand(time(NULL)); int n = 0; cin >> n; if (n > 0) { 	vector<int> v(n); 	for (int i = 0; i < n; i++) 	{ 		int num = rand() % 301 + 100; 		v.push_back(num); 	} 	double sum{ 0.0 }, mean{ 0.0 }, var{ 0.0 }; 	for (int x : v) 		sum += x; 	mean = sum / n; 	for (int x : v) 	{ 		double num = x - mean; 		var += num * num; 	} 	var /= n; 	cout << "均值 = " << mean << endl; 	cout << "方差 = " << var << endl; } return 0; } 为什么我这样子编译器没报错？

这是个**非常好的问题**，而且你这段代码里其实**有“隐藏错误”，但它属于“逻辑错误”，不是“编译错误”**，所以——

👉 **编译器不报错是正常的。**

我一步一步给你拆清楚。

------

## 一、先给结论（重点）

你的代码里有两个问题：

1️⃣ **`vector<int> v(n);` + `v.push_back(num);` 用法冲突（逻辑错误）**
 2️⃣ **缺少头文件 `<cstdlib>` 和 `<ctime>`（但某些编译器“帮你兜底”了）**

它们都**不一定导致编译错误**，但会导致**程序行为不符合你预期**。

------

## 二、最核心的问题：`vector<int> v(n)` + `push_back`

### 你现在的代码

```
vector<int> v(n);   // 已经有 n 个元素了（默认值 0）

for (int i = 0; i < n; i++)
{
    int num = rand() % 301 + 100;
    v.push_back(num);   // ❗又往后加
}
```

### 实际发生了什么？

- `vector<int> v(n);`
  - **v 里已经有 n 个元素**
  - 内容是：`0 0 0 ... 0`（n 个）
- 循环又执行了 `n` 次 `push_back`
  - 又加了 **n 个随机数**

👉 **最终：**

```
v.size() == 2n
```

前一半是 `0`，后一半才是随机数。

------

### 为什么编译器不报错？

因为：

- 语法完全合法
- `push_back` 在任何时候都允许
- 编译器**不会替你判断“逻辑是否合理”**

👉 **这是“逻辑错误”，不是“语法错误”**

------

## 三、那你的均值/方差算的是什么？

```
for (int x : v)
    sum += x;
mean = sum / n;
```

⚠️ 问题来了：

- `v` 实际有 **2n 个数**
- 你却用 `n` 去除

👉 **结果是严重错误的均值与方差**

而且前面那 `n` 个 0 会把均值拉低。

------

## 四、正确写法有两种（选一种）

### ✅ 写法一（你原来第一份代码的方式，推荐）

```
vector<int> v;
v.reserve(n);

for (int i = 0; i < n; i++)
{
    int num = rand() % 301 + 100;
    v.push_back(num);
}
```

------

### ✅ 写法二（已经分配好空间，用下标）

```
vector<int> v(n);

for (int i = 0; i < n; i++)
{
    v[i] = rand() % 301 + 100;
}
```

⚠️ **这时绝对不能再用 `push_back`**

------

## 五、第二个问题：为什么 `srand / rand / time` 也没报错？

你这份代码：

```
#include <iostream>
#include <vector>
using namespace std;
```

但你用了：

```
srand(time(NULL));
rand();
```

### 按标准 C++：

❌ 应该报错（未声明）

### 但为什么没报？

原因是：

- 很多编译器（如 MSVC）**隐式包含了 C 标准库**
- 或者通过 `<iostream>` 间接声明了这些函数

👉 **这是“编译器宽容”，不是你写对了**

### 标准、规范写法必须加：

```
#include <cstdlib>
#include <ctime>
```

## 2.

printStandard成员函数按格式（23：59：20：PM）输出时间

#include <iomanip>

void Time::printStandard()
{
	cout <<**setfill(‘0’) << setw(2) **<< hour << "：" << setw(2) << minute << "：" << setw(2) << second << "：";
	if (hour >= 12)
		cout << "PM" << endl;
	else
		cout << "AM" << endl;
}

**注意：**setfill("0")是错的，要用单引号