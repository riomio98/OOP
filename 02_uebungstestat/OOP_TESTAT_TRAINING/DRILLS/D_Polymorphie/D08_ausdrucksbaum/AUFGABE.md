# D08_ausdrucksbaum – Polymorphe Komposition: Ausdrucksbaum

**Zeit:** ca. 15 Minuten  
**Thema:** Abstrakte Klassen + Zeiger auf Basis (Skript 8.5, Blatt 8 A1 als Transfer)  
**Muster:** Knoten halten Zeiger auf die abstrakte Basis und rufen deren virtuelle Methoden rekursiv  
**Aufgabenform:** 1 – Klassen ergänzen

## Ziel

Wie beim Widerstandsnetz besteht ein Ganzes aus Teilen desselben abstrakten Typs. Jede Klasse kennt
nur ihre direkten Teile und lässt sie rekursiv arbeiten.

## Aufgabe

Implementieren Sie in `Ausdruck.cpp` die Klassen aus `Ausdruck.h`. Die Teilausdrücke werden nur
referenziert (die Objekte gehören dem Aufrufer, kein `delete`).

| Klasse | `wert()` | `als_text()` |
|---|---|---|
| `Zahl{7}` | 7 | `7` |
| `Summe{&a, &b}` | a + b | `(a + b)` |
| `Produkt{&a, &b}` | a · b | `(a * b)` |
| `Negation{&a}` | −a | `-a` |

Beispiel: `Produkt{&summe_2_3, &negation_4}` liefert `-20` und `((2 + 3) * -4)`.

## Rahmen

- Ändern dürfen Sie: `Ausdruck.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/D_Polymorphie/D08_ausdrucksbaum`).
