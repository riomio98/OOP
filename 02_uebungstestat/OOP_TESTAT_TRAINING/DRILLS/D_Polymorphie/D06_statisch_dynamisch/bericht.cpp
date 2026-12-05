#include "bericht.h"

// NICHT AENDERN
std::vector<std::string> alle_berichte() {
    Bericht b;
    Wochenbericht w;
    Monatsbericht m;
    const Bericht* pb = &m;
    const Wochenbericht& rw = m;
    return {
        b.erstelle(),            // 1
        w.erstelle(),            // 2
        m.erstelle(),            // 3
        pb->erstelle(),          // 4
        rw.erstelle(),           // 5
        m.Wochenbericht::kopf(), // 6
    };
}
