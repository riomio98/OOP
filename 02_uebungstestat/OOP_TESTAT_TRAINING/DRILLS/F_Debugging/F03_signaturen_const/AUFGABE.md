# F03_signaturen_const – Fehlerhafte Signaturen und fehlendes const

**Zeit:** ca. 8 Minuten  
**Thema:** const-Methoden, const-Referenzen, Überladen von operator[] (Kap. 3/5, Skript 7.2)  
**Muster:** Header und .cpp müssen Zeichen für Zeichen passen; const-Objekte brauchen const-Methoden  
**Aufgabenform:** 3 – Fehlerhaften Code reparieren

## Ziel

Header und Implementierung passen nicht zusammen, oder ein `const` fehlt. Diese Fehler sind schnell
behoben, wenn man die Meldung lesen kann.

## Aufgabe

Reparieren Sie `Messreihe.h` und `Messreihe.cpp`, sodass die Tests übersetzen und grün sind. Die
Tests benutzen die Messreihe auch über `const Messreihe&`. Es gibt **vier** Fehler (drei Compiler-,
ein Linkerfehler).

## Rahmen

- Ändern dürfen Sie: `Messreihe.h`, `Messreihe.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/F_Debugging/F03_signaturen_const`).
