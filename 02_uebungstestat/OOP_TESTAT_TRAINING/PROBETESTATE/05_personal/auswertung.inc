// Template-Rumpf zu hoechstes_gehalt (wird von Personalabteilung.h eingebunden)
#include <vector>

template <typename T>
T* hoechstes_gehalt(const std::vector<T*>& liste, int jahr) {
	if(liste.empty())
	{
		return nullptr;
	}
	T* max = liste[0];
	for(size_t i = 0; i < liste.size(); i++)
	{
		T* actual = liste[i];
		if(actual->monatsgehalt(jahr) > max->monatsgehalt(jahr))
		{
			max = actual;
		}
	}

	return max;
}
