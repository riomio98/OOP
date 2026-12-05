/*
 * minarr.h
 *
 *  Created on: 30.11.2026
 *      Author: n3034770
 */

#ifndef MINARR_H_
#define MINARR_H_

#include <cstddef>
#include <stdexcept>
#include <utility>

template <typename T>
class MiniArray {
private:
    T* _data;
    size_t _size;

public:
    MiniArray(size_t n);
    ~MiniArray();

    MiniArray(const MiniArray& other);
    MiniArray& operator=(const MiniArray& other);
    const T& operator[](size_t idx) const;
    T& operator[](size_t idx);
    size_t size() const;
};

template<typename T>
 MiniArray<T>::MiniArray(size_t n)
{
	if(n <= 0)
	{
		throw std::runtime_error("size not valid");
	}
	_size = n;
	_data = new T[_size];
}

template<typename T>
 MiniArray<T>::~MiniArray() {
	delete [] _data;
}

template<typename T>
 MiniArray<T>::MiniArray(const MiniArray &other)
{
	_size = other._size;
	_data = new T[_size];
	for(size_t i = 0; i< _size; i++)
	{
		_data[i] = other[i];
	}

}

template<typename T>
MiniArray<T>& MiniArray<T>::operator =(const MiniArray &other)
{
	if(this != &other)
	{
		MiniArray tmp(other);

        std::swap(_data, tmp._data);
        std::swap(_size, tmp._size);

	}
	return *this;


}

template<typename T>
 T& MiniArray<T>::operator [](size_t idx)
{
	if(idx >= _size)
	{
		throw std::runtime_error("IDX out of range");
	}
	return _data[idx];
}
template<typename T>

const T& MiniArray<T>::operator[](size_t idx) const
{
	if(idx >= _size)
	{
		throw std::runtime_error("IDX out of range");
	}
	return _data[idx];
}

template<typename T>
size_t MiniArray<T>::size() const {
	return _size;
}

#endif /* MINARR_H_ */
