//array.h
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
    int getSize()
    {
        return size;
    }
    Array() {
        size = 0;
        arr = nullptr;
    }
    Array(int n) :size(n)
    {
        arr = new T[size];
        for (int i = 0; i < size; i++)
            arr[i] = 0;
    }
    Array(const Array& other) {
        if (this != &other)
        {
            size = other.size;
            arr = new T[size];
            for (int i = 0; i < size; i++)
                arr[i] = other.arr[i];
        }
    }
    Array(T t[], int n)
    {
        size = n;
        arr = new T[size];
        for (int i = 0; i < n; i++)
            arr[i] = t[i];
    }
    ~Array()
    {
        if (arr != nullptr)
        {
            delete[] arr;
            arr = nullptr;
        }
    }
    Array& operator=(const Array& rhs)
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
    Array operator+(const Array& rhs) const
    {
        Array<T> res(size + rhs.size);
        for (int i = 0; i < size; i++)
            res.arr[i] = arr[i];
        for (int i = size; i < res.size; i++)
            res.arr[i] = rhs.arr[i - size];
        return res;
    }
    T& operator[](int i)
    {
        return arr[i];
    }
    const T& operator[](int n) const
    {
        return arr[n];
    }
    operator T* () //将动态数组对象转换为类型T*
    {
        return arr;
    }
    friend ostream& operator<<(ostream& out, const Array<T>& rhs)
    {
        for (int i = 0; i < rhs.size; i++)
            out << rhs.arr[i] << " ";
        out << endl;
        return out;
    }
    void sort(); //升序排序
};

template<typename T>
void Array<T>::sort()
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

template<>
void Array<const char*>::sort()
{
    for (int i = 0; i < size - 1; i++)
    {
        if (strcmp(arr[i], arr[i + 1]) > 0)
        {
            const char* temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;
        }
    }
}

#endif