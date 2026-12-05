#ifndef FESTER_PUFFER_H
#define FESTER_PUFFER_H

#include <cstddef>
#include <stdexcept>

template <typename T, std::size_t N>
class FesterPuffer {
public:
    FesterPuffer() {
        _size = 0;
    }
    std::size_t size() const {
        return _size; // TODO
    }
    std::size_t capacity() const {
        return N; // TODO
    }
    bool ist_voll() const {
        return (_size == N); // TODO
    }
    void push_back(const T& element) {
        if(ist_voll())
        {
        	throw std::runtime_error("FesterPuffer: voll");
        }
        _size++;
        _elemente[_size-1] = element;


    }
    void entferne_letztes() {
        if(_size == 0)
        {
        	throw std::runtime_error("FesterPuffer: leer");
        }
        _size--;
    }
    T& operator[](std::size_t index) {
    	if(index >= _size)
    	{
    		throw std::runtime_error("FesterPuffer: Index ungueltig");
    	}
        return _elemente[index]; // TODO
    }
    const T& operator[](std::size_t index) const {
    	if(index >= _size)
    	{
    		throw std::runtime_error("FesterPuffer: Index ungueltig");
    	}
        return _elemente[index]; // TODO
    }

private:
    T _elemente[N];
    std::size_t _size;
};

#endif
