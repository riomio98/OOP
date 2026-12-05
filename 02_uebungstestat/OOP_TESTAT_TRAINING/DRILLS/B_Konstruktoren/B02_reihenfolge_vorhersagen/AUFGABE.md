# B02_reihenfolge_vorhersagen – Konstruktor- und Destruktorreihenfolge vorhersagen

**Zeit:** ca. 10 Minuten  
**Thema:** Initialisierung und Destruktion in Hierarchien (Skript 8.3)  
**Muster:** Basis vor Membern vor eigenem Rumpf; Abbau genau umgekehrt  
**Aufgabenform:** 6 – Programmausgabe bestimmen

## Ziel

Sie bestimmen ohne Ausführen, in welcher Reihenfolge Konstruktoren und Destruktoren laufen:
Basisklasse, Member (in Deklarationsreihenfolge), eigener Rumpf und beim Abbau umgekehrt.

## Aufgabe

Lesen Sie `ablauf.h` und `ablauf.cpp` (nicht ändern). Jede Funktion `szenarioN()` gibt das Protokoll
aller Konstruktor- und Destruktoraufrufe als String zurück.

Tragen Sie in `vorhersage.h` für alle vier Szenarien das erwartete Protokoll ein, **zuerst auf Papier,
ohne das Programm laufen zu lassen**. Leerzeichen genau wie im Protokoll: nach jedem Eintrag ein
Leerzeichen.

## Rahmen

- Ändern dürfen Sie: `vorhersage.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/B_Konstruktoren/B02_reihenfolge_vorhersagen`).
