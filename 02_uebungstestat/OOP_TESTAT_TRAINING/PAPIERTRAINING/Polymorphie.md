# Polymorphie

Jedes Programm beginnt (unsichtbar) mit `#include <iostream>`, `<string>`, `<vector>`, `<memory>` und `using namespace std;`.

## P-P1: Aufruftabelle

```cpp
struct Fahrzeug {
    virtual ~Fahrzeug() {}
    virtual string typ() const { return "Fahrzeug"; }
    string info() const { return "Info(" + typ() + ")"; }
    virtual int raeder() const { return 0; }
};
struct Auto : Fahrzeug {
    string typ() const override { return "Auto"; }
    int raeder() const override { return 4; }
    string info() const { return "AutoInfo"; }
};
struct Cabrio : Auto {
    string typ() const override { return "Cabrio"; }
};
```

| Nr. | Vorbereitung | Ausdruck | Ergebnis |
|---|---|---|---|
| 1 | `Cabrio c; Fahrzeug* p = &c;` | `p->typ()` | |
| 2 | `Cabrio c; Fahrzeug* p = &c;` | `p->info()` | |
| 3 | `Cabrio c; Auto* p = &c;` | `p->info()` | |
| 4 | `Cabrio c; Fahrzeug& r = c;` | `r.raeder()` | |
| 5 | `Cabrio c; Fahrzeug f = c;` | `f.typ()` | |
| 6 | `Auto a;` | `a.Fahrzeug::typ()` | |
| 7 | `Cabrio c;` | `c.info()` | |
| 8 | `Cabrio c; const Auto& r = c;` | `r.Fahrzeug::info()` | |

## P-P2: Verständnisfragen (kurz, eigene Worte)

**F1.** Ein Programm erzeugt drei Objekte einer Klasse mit virtuellen Methoden und zwei Objekte einer davon abgeleiteten Klasse. Wie viele virtuelle Methodentabellen gibt es?

………………………………………………………………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

**F2.** Wann braucht eine Klasse einen virtuellen Destruktor?

………………………………………………………………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

**F3.** Warum kann ein Konstruktor nicht virtuell sein?

………………………………………………………………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

**F4.** Was ist der Unterschied zwischen `dynamic_cast` und `static_cast` beim Downcast?

………………………………………………………………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

**F5.** Eine abgeleitete Klasse überschreibt nur eine von zwei rein virtuellen Methoden. Was folgt daraus?

………………………………………………………………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

**F6.** Liskov: Darf `Stapel` von `Liste` erben, wenn der Stapel das Einfügen in der Mitte verbieten soll?

………………………………………………………………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

**F7.** Wozu `override`, wenn es auch ohne funktioniert?

………………………………………………………………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

**F8.** Was passiert bei `Basis b = abgeleitet;`?

………………………………………………………………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………
