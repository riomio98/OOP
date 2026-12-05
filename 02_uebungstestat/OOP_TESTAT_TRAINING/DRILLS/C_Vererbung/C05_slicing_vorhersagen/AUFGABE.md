# C05_slicing_vorhersagen – Upcasting und Slicing vorhersagen

**Zeit:** ca. 10 Minuten  
**Thema:** Zuweisung abgeleitet → Basis, Polymorphie über Zeiger (Skript 8.2/8.4)  
**Muster:** Objekt (Kopie des Basisteils) vs. Referenz/Zeiger (Original)  
**Aufgabenform:** 6 – Programmausgabe bestimmen

## Ziel

Wann wird nur der Basisteil kopiert (dann gilt die Basismethode), wann bleibt das Original erhalten
(dann gilt die virtuelle Methode des echten Typs)?

## Aufgabe

Lesen Sie `zoo.h` und `zoo.cpp` (nicht ändern). Tragen Sie in `vorhersage.h` die Rückgabewerte der
sieben Szenarien ein. **Erst auf Papier, dann eintragen.**

## Rahmen

- Ändern dürfen Sie: `vorhersage.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/C_Vererbung/C05_slicing_vorhersagen`).
