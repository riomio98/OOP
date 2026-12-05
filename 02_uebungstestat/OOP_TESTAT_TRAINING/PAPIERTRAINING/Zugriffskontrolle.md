# Zugriffskontrolle

Entscheiden Sie für jede Zeile: **zulässig** oder **unzulässig**. Die Zeile wird jeweils allein an
die Stelle `ZEILE_X` gesetzt. Grundlage: Skript Tabelle 8.1.

```cpp
class Konto {
public:
    double saldo() const { return _saldo; }
    friend void pruefer(Konto& k);
protected:
    double _saldo = 0;
    void buche(double b) { _saldo += b; }
private:
    string _pin = "1234";
};
class Giro : public Konto {
public:
    void f() { ZEILE_F }
};
class Depot : protected Konto {
public:
    void g() { ZEILE_G }
};
class Spezial : public Depot {
public:
    void h() { ZEILE_H }
};
void pruefer(Konto& k) { ZEILE_P }
int main() {
    Giro giro;
    Depot depot;
    ZEILE_M
    return 0;
}
```

| Nr. | Stelle | Code | zulässig? | Grund |
|---|---|---|---|---|
| 1 | `F` | `_saldo = 5;` | | |
| 2 | `F` | `buche(5);` | | |
| 3 | `F` | `_pin = "0000";` | | |
| 4 | `G` | `buche(1);` | | |
| 5 | `H` | `buche(1);` | | |
| 6 | `H` | `double s = saldo(); (void)s;` | | |
| 7 | `P` | `k._pin = "0000";` | | |
| 8 | `M` | `giro.buche(1);` | | |
| 9 | `M` | `double s = depot.saldo(); (void)s;` | | |
| 10 | `M` | `Konto* k = &giro; (void)k;` | | |
| 11 | `M` | `Konto* k = &depot; (void)k;` | | |
| 12 | `M` | `double s = giro.saldo(); (void)s;` | | |

F = in `Giro::f`, G = in `Depot::g`, H = in `Spezial::h`, P = in `pruefer`, M = in `main`.
