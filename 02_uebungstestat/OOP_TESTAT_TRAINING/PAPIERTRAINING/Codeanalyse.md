# Codeanalyse: Übersetzt das?

Entscheiden Sie für jedes Programm: **übersetzt** oder **übersetzt nicht**. Wenn nicht: Welche
Zeile, und wie sinngemäß lautet die Meldung? Wenn ja: Was gibt es aus (falls etwas ausgegeben wird)?

Jedes Programm beginnt (unsichtbar) mit `#include <iostream>`, `<string>`, `<vector>`, `<memory>` und `using namespace std;`.

## P-C1: Deduktionskonflikt

```cpp
template <typename T> T groesser(T a, T b) { return a < b ? b : a; }
int main() { cout << groesser(3, 4.5); }
```

**Antwort:** ☐ übersetzt   ☐ übersetzt nicht   Grund / Ausgabe: …………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-C2: Explizites Template-Argument

```cpp
template <typename T> T groesser(T a, T b) { return a < b ? b : a; }
int main() { cout << groesser<double>(3, 4.5); }
```

**Antwort:** ☐ übersetzt   ☐ übersetzt nicht   Grund / Ausgabe: …………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-C3: Methode außerhalb ohne <T>

```cpp
template <typename T> class Box { T w; public: T wert() const; };
template <typename T> T Box::wert() const { return w; }
int main() {}
```

**Antwort:** ☐ übersetzt   ☐ übersetzt nicht   Grund / Ausgabe: …………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-C4: Abhängiger Typ ohne typename

```cpp
template <typename C> C::value_type erstes(const C& c) { return c[0]; }
int main() { vector<int> v{1}; cout << erstes(v); }
```

**Antwort:** ☐ übersetzt   ☐ übersetzt nicht   Grund / Ausgabe: …………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-C5: Abstrakte Klasse instanziieren

```cpp
struct Form { virtual double flaeche() const = 0; virtual ~Form() {} };
struct Kreis : Form { double r = 1; };
int main() { Kreis k; }
```

**Antwort:** ☐ übersetzt   ☐ übersetzt nicht   Grund / Ausgabe: …………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-C6: Zeiger auf abstrakte Klasse

```cpp
struct Form { virtual double flaeche() const = 0; virtual ~Form() {} };
struct Kreis : Form { double flaeche() const override { return 3.14; } };
int main() { Form* f = new Kreis; cout << f->flaeche(); delete f; }
```

**Antwort:** ☐ übersetzt   ☐ übersetzt nicht   Grund / Ausgabe: …………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-C7: override ohne passende Basismethode

```cpp
struct A { virtual void f(int) {} virtual ~A() {} };
struct B : A { void f(double) override {} };
int main() {}
```

**Antwort:** ☐ übersetzt   ☐ übersetzt nicht   Grund / Ausgabe: …………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-C8: Downcast ohne Cast

```cpp
struct A { virtual ~A() {} };
struct B : A {};
int main() { B b; A* a = &b; B* p = a; (void)p; }
```

**Antwort:** ☐ übersetzt   ☐ übersetzt nicht   Grund / Ausgabe: …………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-C9: Basis ohne Standardkonstruktor

```cpp
struct A { A(int) {} };
struct B : A { B() {} };
int main() { B b; }
```

**Antwort:** ☐ übersetzt   ☐ übersetzt nicht   Grund / Ausgabe: …………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-C10: const-Objekt, nicht-const Methode

```cpp
template <typename T> struct Box { T w; T& wert() { return w; } };
int main() { const Box<int> b{3}; cout << b.wert(); }
```

**Antwort:** ☐ übersetzt   ☐ übersetzt nicht   Grund / Ausgabe: …………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-C11: Template-Anforderung nicht erfüllt

```cpp
struct Punkt { int x, y; };
template <typename T> T groesser(T a, T b) { return a < b ? b : a; }
int main() { Punkt p{1, 2}, q{3, 4}; groesser(p, q); }
```

**Antwort:** ☐ übersetzt   ☐ übersetzt nicht   Grund / Ausgabe: …………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-C12: Nicht genutzte Methode mit unerfüllter Anforderung

```cpp
struct Punkt { int x, y; };
template <typename T> struct Reihe {
    vector<T> v;
    void add(const T& t) { v.push_back(t); }
    T maximum() const { T m = v[0]; for (const T& t : v) if (m < t) m = t; return m; }
};
int main() { Reihe<Punkt> r; r.add(Punkt{1, 2}); }
```

**Antwort:** ☐ übersetzt   ☐ übersetzt nicht   Grund / Ausgabe: …………………………………………………………………

………………………………………………………………………………………………………………………………………………………………
