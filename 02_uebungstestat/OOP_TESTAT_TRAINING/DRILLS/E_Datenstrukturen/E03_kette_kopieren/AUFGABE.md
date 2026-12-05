# E03_kette_kopieren – Kopierkonstruktor und Zuweisung für eine verkettete Liste

**Zeit:** ca. 12 Minuten  
**Thema:** Dreierregel für Container (Skript 7.2, Blatt 7 A4)  
**Muster:** Kopie über push_back (Reihenfolge!), Zuweisung per copy and swap, Vergleich mit zwei Laufzeigern  
**Aufgabenform:** 9 – Konstruktor ergänzen + 1 – Methoden schreiben

## Ziel

Bei verketteten Listen ist die tiefe Kopie besonders fehleranfällig. Wer die vorhandenen Methoden
geschickt nutzt, schreibt kaum neuen Code.

## Aufgabe

Die `Kette<T>` aus E02 ist fertig. Ergänzen Sie in `Kette.h`:

- Kopierkonstruktor (gleiche Reihenfolge, eigene Knoten)
- Zuweisungsoperator (Selbstzuweisung und Kettenzuweisung `a = b = c` müssen funktionieren)
- `operator==` (gleiche Länge, gleiche Werte in gleicher Reihenfolge)

## Rahmen

- Ändern dürfen Sie: `Kette.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/E_Datenstrukturen/E03_kette_kopieren`).
