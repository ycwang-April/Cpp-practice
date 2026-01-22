//array2.cpp
#include "array2.h"

template<typename T>
int Array<T>::getSize()
{
    return size;
}


template<typename T>
Array<T>::Array() {
    size = 0;
    arr = nullptr;
}

template<typename T>
Array<T>::Array(int n):size(n)
{
    arr = new T[size];
    for (int i = 0; i < size; i++)
        arr[i] = 0;
}

template<typename T>
Array<T>::Array(const Array& other) {
    if (this != &other)
    {
        size = other.size;
        arr = new T[size];
        for (int i = 0; i < size; i++)
            arr[i] = other.arr[i];
    }
}

template<typename T>
Array<T>::Array(T t[], int n)
{
    size = n;
    arr = new T[size];
    for (int i = 0; i < n; i++)
        arr[i] = t[i];
}

template<typename T>
Array<T>::~Array()
{
    if (arr != nullptr)
    {
        delete[] arr;
        arr = nullptr;
    }
}

template<typename T>
Array<T>& Array<T>::operator=(const Array<T>& rhs)
{
    if (this != &rhs)
    {
        size = rhs.size;
        arr = new T[size];
        for (int i = 0; i < size; i++)
            arr[i] = rhs.arr[i];
    }
    return *this;
}

template<typename T>
Array<T> Array<T>::operator+(const Array<T>& rhs) const
{
    Array<T> res(size + rhs.size);
    for (int i = 0; i < size; i++)
        res.arr[i] = arr[i];
    for (int i = size; i < res.size; i++)
        res.arr[i] = rhs.arr[i - size];
    return res;
}

template<typename T>
T& Array<T>::operator[](int i)
{
    return arr[i];
}

template<typename T>
const T& Array<T>::operator[](int n) const
{
    return arr[n];
}

template<typename T>
Array<T>::operator T* () //将动态数组对象转换为类型T*
{
    return arr;
}

template<typename T1>
ostream& operator<<(ostream& out, const Array<T1>& rhs)
{
    for (int i = 0; i < rhs.size; i++)
        out << rhs.arr[i] << " ";
    out << endl;
    return out;
}