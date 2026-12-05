# D01_formen_abstrakt – Rein virtuelle Methoden und konkrete Klassen

**Zeit:** ca. 12 Minuten  
**Thema:** Abstrakte Klassen (Skript 8.5, GraphicObject)  
**Muster:** virtual ... = 0 in der Basis, override in jeder konkreten Klasse, Funktion über const Basis*  
**Aufgabenform:** 4 – Header ergänzen + 1 – Methoden schreiben

## Ziel

Die Grundform jeder Polymorphie-Aufgabe: abstrakte Basis mit rein virtuellen Methoden, konkrete
Klassen, eine Funktion, die nur die Basis kennt.

## Aufgabe

1. Machen Sie in `Formen.h` die Klasse `Form` abstrakt: `flaeche()`, `umfang()` und `name()` sind rein
   virtuell, der Destruktor ist virtuell.
2. Deklarieren und implementieren Sie `Kreis(radius)`, `Rechteck(breite, hoehe)` und
   `Quadrat(seite)`. Ein Quadrat ist ein Rechteck und benutzt dessen Konstruktor. `name()` liefert
   `"Kreis"`, `"Rechteck"` bzw. `"Quadrat"`.
3. Implementieren Sie `gesamtflaeche` und `groesste_form` (bei leerem Vektor `nullptr`).

Verwenden Sie `const double PI = 3.14159265358979;` aus dem Header.

## Rahmen

- Ändern dürfen Sie: `Formen.h`, `Formen.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/D_Polymorphie/D01_formen_abstrakt`).

## Auf Papier

Ist `Quadrat : public Rechteck` hier LSP-konform? Begründen Sie mit einem Satz. (Tipp: Gibt es eine
Methode, die die Breite allein ändert?)
