# B06_statischer_zaehler – Statische Zähler über eine Hierarchie

**Zeit:** ca. 12 Minuten  
**Thema:** static (Kap. 3) + Konstruktor-/Destruktorkette (Skript 8.3)  
**Muster:** static-Attribut im Header deklarieren, in der .cpp ohne static definieren; Kopie zählt mit  
**Aufgabenform:** 1 – Methoden schreiben

## Ziel

Wer zählt was? Jede `Figur` zählt in `Figur`, jeder `Bauer` zusätzlich in `Bauer`. Die Zähler
müssen bei Kopien, beim Löschen über Basiszeiger und bei Ausnahmen im Konstruktor stimmen.

## Aufgabe

Implementieren Sie `Figur.cpp`:

- `Figur(farbe)`: nur `'w'` oder `'s'`, sonst `std::runtime_error("Figur: Farbe ungueltig")`.
  Gezählt wird nur ein erfolgreich erzeugtes Objekt.
- `Figur::anzahl()`: alle lebenden Figuren. `Bauer::anzahl_bauern()`: alle lebenden Bauern.
- Kopien zählen mit, Zerstörung zählt herunter.
- `symbol()`: Weiß als Großbuchstabe, Schwarz als Kleinbuchstabe (Bauer `B/b`, Turm `T/t`).

Achtung: Der Starter linkt noch nicht. Woran liegt das?

## Rahmen

- Ändern dürfen Sie: `Figur.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/B_Konstruktoren/B06_statischer_zaehler`).
