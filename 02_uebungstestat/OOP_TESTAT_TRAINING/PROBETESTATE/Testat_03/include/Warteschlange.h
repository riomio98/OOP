#ifndef WARTESCHLANGE_H
#define WARTESCHLANGE_H

#include <cstddef>

// FIFO-Warteschlange als einfach verkettete Liste mit Zeiger auf Anfang und Ende.
// Implementierung in Warteschlange.cpp (Schema aus Skript 6.2.5: der Header inkludiert die .cpp).
template <typename T>
class Warteschlange {
private:
    struct Knoten {
        T wert;
        Knoten* naechster;
    };

public:
    class iterator {
        friend class Warteschlange<T>;
        Knoten* _knoten;
        iterator(Knoten* knoten) : _knoten{knoten} {
        }

    public:
        iterator& operator++();
        T& operator*();
        bool operator!=(iterator anderer);
    };

    Warteschlange();
    Warteschlange(const Warteschlange& andere);
    Warteschlange& operator=(const Warteschlange& andere);
    ~Warteschlange();
    void enter(const T& wert);    // hinten anstellen
    T leave();                    // vorne entnehmen; runtime_error("Warteschlange: leer")
    const T& front() const;       // vorderstes ansehen; runtime_error("Warteschlange: leer")
    std::size_t size() const;
    bool is_empty() const;
    iterator begin();             // vom aeltesten zum neuesten
    iterator end();

private:
    Knoten* _anfang;
    Knoten* _ende;
    std::size_t _anzahl;
};

#include "Warteschlange.cpp"
#endif /* WARTESCHLANGE_H */
