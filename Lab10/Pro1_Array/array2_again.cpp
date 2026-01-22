//#include "array2.h"
//
//template<typename T>
//int Array<T>::getSize()
//{
//	return size;
//}
//
//template<typename T>
//Array<T>::Array():size(0),arr(nullptr){}
//
//template<typename T>
//Array<T>::Array(int n)
//{
//	size = n;
//	arr = new T[size];
//	for (int i = 0; i < size; i++)
//		arr[i] = 0;
//}
//
//template<typename T>
//Array<T>::Array(const Array& other)
//{
//	size = other.size;
//	arr = new T[size];
//	for (int i = 0; i < size; i++)
//		arr[i] = other.arr[i];
//}
//
//template<typename T>
//Array<T>& Array<T>::operator=(const Array<T>& rhs)
//{
//	if (this == &rhs)
//		return *this;
//	delete[] arr;
//	arr = nullptr;
//	if (rhs.arr != nullptr)
//	{
//			size = rhs.size;
//	arr = new T[size];
//	for (int i = 0; i < size; i++)
//		arr[i] = rhs.arr[i];
//	}
//	return *this;
//}
//
//template<typename T1>
//ostream& operator<<(ostream& out, const Array<T1>& rhs)
//{
//
//}