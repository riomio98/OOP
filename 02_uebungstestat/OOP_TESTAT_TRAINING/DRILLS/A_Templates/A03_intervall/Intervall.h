#ifndef INTERVALL_H
#define INTERVALL_H

#include <stdexcept>

// Geschlossenes Intervall [von, bis]. Von T wird operator< verlangt,
// fuer laenge() zusaetzlich operator-.
template <typename T>
class Intervall {
public:
    Intervall(const T& von, const T& bis); // wirft bei bis < von
    const T& von() const;
    const T& bis() const;
    bool enthaelt(const T& wert) const;
    bool ueberlappt(const Intervall& other) const;
    Intervall huelle(const Intervall& other) const;
    T laenge() const;

private:
    T _von;
    T _bis;
};

template <typename T>
Intervall<T>::Intervall(const T& von, const T& bis)
{
	if(bis < von)
	{
		throw std::runtime_error("Intervall: bis < von");
	}
	_von = von;
	_bis = bis;
}

template<typename T>
 const T& Intervall<T>::von() const {
	return _von;
}

template<typename T>
const T& Intervall<T>::bis() const {
	return _bis;
}

template<typename T>
bool Intervall<T>::enthaelt(const T &wert) const {

	return ((wert>=_von)&&(wert<=_bis));
}

template<typename T>
bool Intervall<T>::ueberlappt(const Intervall &other) const {


	return (_bis >= other._von) and (_von <= other._bis);
	//return !((_bis < other._von) or (_von > other._bis));
}

template<typename T>
Intervall<T> Intervall<T>::huelle(const Intervall &other) const {


	T new_von, new_bis;
	if((_von - other._von) < 0)
	{
		new_von = _von;
	}
	else{
		new_von = other._von;
	}
	if((_bis - other._bis) < 0)
	{
		new_bis = other._bis;
	}
	else{
		new_bis = _bis;
	}
	Intervall i(new_von,new_bis);
	return i;
}

template<typename T>
T Intervall<T>::laenge() const {
	return _bis - _von;
}

#endif
