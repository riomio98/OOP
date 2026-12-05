#ifndef INT_STAPEL_H
#define INT_STAPEL_H

#include <cstddef>

class IntStapel {
public:
    explicit IntStapel(std::size_t kapazitaet);
    IntStapel(const IntStapel& anderer);
    IntStapel& operator=(const IntStapel& anderer);
    ~IntStapel();
    void push(int wert);
    int pop();
    int top() const;
    std::size_t size() const;
    bool is_empty() const;

private:
    int* _werte;
    std::size_t _kapazitaet;
    std::size_t _anzahl;
};

#endif
