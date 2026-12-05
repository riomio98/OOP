# D02_virtual_vorhersagen – virtual oder nicht? Aufrufe vorhersagen

**Zeit:** ca. 10 Minuten  
**Thema:** Polymorphie, spätes Binden (Skript 8.4)  
**Muster:** Nicht virtuell: statischer Typ des Zeigers entscheidet. Virtuell: dynamischer Typ des Objekts entscheidet  
**Aufgabenform:** 6 – Programmausgabe bestimmen

## Ziel

Bei jedem Aufruf über Zeiger oder Referenz fragen Sie: Ist die Methode (irgendwo oben) `virtual`?
Dann zählt das Objekt, sonst der Typ des Zeigers.

## Aufgabe

Lesen Sie `klassen.h` (nicht ändern). Tragen Sie in `vorhersage.h` für die acht Ausdrücke der
Funktion `alle_aufrufe()` in `klassen.cpp` die Ergebnisse ein, **zuerst auf Papier**.

## Rahmen

- Ändern dürfen Sie: `vorhersage.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/D_Polymorphie/D02_virtual_vorhersagen`).
