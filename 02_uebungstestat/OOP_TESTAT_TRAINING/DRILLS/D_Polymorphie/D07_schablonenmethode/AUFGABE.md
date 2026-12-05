# D07_schablonenmethode – Basis legt Ablauf fest, Unterklassen liefern Teile

**Zeit:** ca. 12 Minuten  
**Thema:** Abstrakte Klassen mit Default-Implementierung (Skript 8.5)  
**Muster:** nicht-virtuelle Basismethode + rein virtuelle und virtuelle Bausteine mit Vorgabe  
**Aufgabenform:** 1 – Methoden schreiben

## Ziel

Das Skript erwähnt: Abstrakte Klassen dürfen schon Methoden mit Implementierung haben. Die Basis
berechnet den Endbetrag, die Unterklassen liefern nur die Bausteine.

## Aufgabe

Implementieren Sie `Rechnung.cpp` nach `Rechnung.h`:

- `Rechnung::endbetrag()` (nicht virtuell) = (netto − rabatt) · 1,19
- `Rechnung::rabatt()` ist virtuell mit Vorgabe 0
- `Handwerkerrechnung(stunden, stundensatz, material)`: netto = stunden · satz + material,
  kein Rabatt
- `Abo(monate, monatspreis)`: netto = monate · preis; ab 12 Monaten 10 % Rabatt auf netto
- `beschreibung()` (nicht virtuell, schon fertig) nutzt `art()`

## Rahmen

- Ändern dürfen Sie: `Rechnung.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/D_Polymorphie/D07_schablonenmethode`).
