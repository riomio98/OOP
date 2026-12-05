#ifndef BEREICH_H
#define BEREICH_H

#include <cstddef>
#include <vector>

// Anzahl der x mit von <= x <= bis. Nur operator< von T verwenden!
template <typename T>
std::size_t anzahl_im_bereich(const std::vector<T>& werte, const T& von, const T& bis) {
    // TODO
	if(bis < von)
	{

	}
	size_t cnt = 0;
	for(size_t i = 0; i < werte.size(); i++)
	{
		if(!(werte[i] < von) && !(bis < werte[i]) )
		{
			cnt++;
		}
	}

    return cnt;
}

#endif
