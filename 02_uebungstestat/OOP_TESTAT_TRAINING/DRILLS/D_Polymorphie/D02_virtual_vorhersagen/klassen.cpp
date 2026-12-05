#include "klassen.h"

// NICHT AENDERN
std::vector<std::string> alle_aufrufe() {
    C c;
    B b;
    A* pa = &c;
    B* pb = &c;
    const B& rb = b;
    A a = c;
    return {
        pa->f(),     // 1
        pa->g(),     // 2
        pa->h(),     // 3
        pb->g(),     // 4
        pb->h(),     // 5
        rb.h(),      // 6
        a.f(),       // 7
        pb->A::f(),  // 8
    };
}
