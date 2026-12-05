#ifndef KLASSEN_H
#define KLASSEN_H

#include <string>
#include <vector>

// NICHT AENDERN
class A {
public:
    virtual ~A() {
    }
    virtual std::string f() const { return "A::f"; }
    std::string g() const { return "A::g"; }
    virtual std::string h() const { return "A::h"; }
};

class B : public A {
public:
    std::string f() const override { return "B::f"; }
    std::string g() const { return "B::g"; }
};

class C : public B {
public:
    std::string f() const override { return "C::f"; }
    std::string g() const { return "C::g"; }
    std::string h() const override { return "C::h"; }
};

std::vector<std::string> alle_aufrufe();

#endif
