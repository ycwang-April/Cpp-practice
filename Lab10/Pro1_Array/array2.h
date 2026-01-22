//array2.h
//情况2：类模板的定义体在头文件array.h中，而成员函数的实现代码写在源文件array.cpp中，然后写出测试代码test.cpp进行验证。

#ifndef ARRAY_H
#define ARRAY_H
#include <iostream>
using namespace std;

template <class T>
class Array {
private:
    int size;
    T* arr;
public:
    int getSize();
    Array();
    Array(int n);
    Array(const Array& other);
    Array(T t[], int n);
    ~Array();
    Array& operator=(const Array& rhs);
    Array operator+(const Array& rhs) const;
    T& operator[](int i);
    const T& operator[](int n) const;
    operator T* (); //将动态数组对象转换为类型T*

    template<typename T1>
    friend ostream& operator<<(ostream& out, const Array<T1>& rhs);
};

#endif