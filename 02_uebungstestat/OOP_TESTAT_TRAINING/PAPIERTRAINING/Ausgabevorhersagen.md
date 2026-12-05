# Ausgabevorhersagen

Bestimmen Sie die Ausgabe **ohne Compiler**. Schreiben Sie bei Konstruktoren und Destruktoren
jede Zeile mit und markieren Sie, welche Regel gilt. Lösungen: `LOESUNGEN/PAPIERTRAINING/`.

Jedes Programm beginnt (unsichtbar) mit `#include <iostream>`, `<string>`, `<vector>`, `<memory>` und `using namespace std;`.

## P-A1: Konstruktoren mit Basis und Member

```cpp
struct Teil {
    string n;
    Teil(string name) : n{name} { cout << "T(" << n << ") "; }
    ~Teil() { cout << "~T(" << n << ") "; }
};
struct Basis {
    Teil a{"a"};
    Basis() { cout << "B "; }
    virtual ~Basis() { cout << "~B "; }
};
struct Kind : Basis {
    Teil c{"c"};
    Teil b{"b"};
    Kind() : Basis{}, b{"b2"}, c{"c2"} { cout << "K "; }
    ~Kind() override { cout << "~K "; }
};
int main() {
    Basis* p = new Kind;
    cout << "| ";
    delete p;
    cout << endl;
}
```

**Ausgabe:** …………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-A2: virtual in der Basismethode

```cpp
struct A {
    virtual ~A() {}
    void zeige() const { cout << name() << "/" << nummer() << " "; }
    virtual string name() const { return "A"; }
    int nummer() const { return 1; }
};
struct B : A {
    string name() const override { return "B"; }
    int nummer() const { return 2; }
};
int main() {
    B b;
    A& r = b;
    A kopie = b;
    b.zeige();
    r.zeige();
    kopie.zeige();
    cout << r.nummer() << b.nummer() << endl;
}
```

**Ausgabe:** …………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-A3: Funktions-Template und Überladung

```cpp
template <typename T>
string art(T) { return "T "; }
string art(int) { return "int "; }
string art(double) { return "double "; }
int main() {
    cout << art(1) << art(1.5) << art('x') << art(1.5f) << art<int>(2) << endl;
}
```

**Ausgabe:** …………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-A4: Klassen-Template mit Zähler

```cpp
template <typename T>
struct Box {
    static int anzahl;
    T wert;
    Box(T w) : wert{w} { anzahl += 1; }
};
template <typename T>
int Box<T>::anzahl = 0;
int main() {
    Box<int> a{1}, b{2};
    Box<double> c{3.0};
    Box<int> d = a;   // Kopie!
    cout << Box<int>::anzahl << " " << Box<double>::anzahl << " " << d.wert << endl;
}
```

**Ausgabe:** …………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-A5: shared_ptr und Polymorphie

```cpp
struct Tier {
    virtual ~Tier() { cout << "~Tier "; }
    virtual string laut() const { return "?"; }
};
struct Hund : Tier {
    ~Hund() override { cout << "~Hund "; }
    string laut() const override { return "wau"; }
};
int main() {
    shared_ptr<Tier> a = make_shared<Hund>();
    shared_ptr<Tier> b = a;
    cout << a->laut() << " " << a.use_count() << " ";
    a.reset();
    cout << b.use_count() << " ";
    b = make_shared<Tier>();
    cout << "| " << b->laut() << " ";
    cout << endl;
}
```

**Ausgabe:** …………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-A6: Insert-Schleife mit Off-by-one

```cpp
int main() {
    char feld[6] = {'a', 'b', 'c', 'd', '-', '-'};
    size_t anzahl = 4;
    size_t pos = 1;
    for (size_t i = anzahl; i > pos; i -= 1) {
        feld[i] = feld[i - 1];
    }
    feld[pos] = 'X';
    anzahl += 1;
    for (size_t i = 0; i < anzahl; i += 1) cout << feld[i];
    cout << " ";
    // Variante mit Fehler: von vorne schieben
    char feld2[6] = {'a', 'b', 'c', 'd', '-', '-'};
    for (size_t i = pos; i < 4; i += 1) {
        feld2[i + 1] = feld2[i];
    }
    feld2[pos] = 'X';
    for (size_t i = 0; i < 5; i += 1) cout << feld2[i];
    cout << endl;
}
```

**Ausgabe:** …………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-A7: Zuweisung und Slicing

```cpp
struct Basis {
    int x = 1;
    virtual ~Basis() {}
    virtual int wert() const { return x; }
};
struct Abgeleitet : Basis {
    int y = 10;
    int wert() const override { return x + y; }
};
int summe(vector<Basis> v) {
    int s = 0;
    for (const Basis& b : v) s += b.wert();
    return s;
}
int summe(const vector<Basis*>& v) {
    int s = 0;
    for (const Basis* b : v) s += b->wert();
    return s;
}
int main() {
    Abgeleitet a, b;
    b.x = 2;
    cout << summe(vector<Basis>{a, b}) << " " << summe(vector<Basis*>{&a, &b}) << endl;
}
```

**Ausgabe:** …………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………

## P-A8: Iterator einer verketteten Liste

```cpp
struct Knoten { int wert; Knoten* naechster; };
int main() {
    Knoten c{3, nullptr};
    Knoten b{2, &c};
    Knoten a{1, &b};
    for (Knoten* k = &a; k != nullptr; k = k->naechster) {
        k->wert *= 10;
        if (k->naechster != nullptr) k->naechster->wert += 1;
        cout << k->wert << " ";
    }
    cout << endl;
}
```

**Ausgabe:** …………………………………………………………………………………………………………

………………………………………………………………………………………………………………………………………………………………
