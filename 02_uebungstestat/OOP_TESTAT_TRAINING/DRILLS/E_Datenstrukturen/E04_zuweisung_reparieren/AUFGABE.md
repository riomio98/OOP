# E04_zuweisung_reparieren – Zuweisungsoperator korrigieren

**Zeit:** ca. 8 Minuten  
**Thema:** Dreierregel, Copy & Swap (Kap. 4, Skript 7.2)  
**Muster:** copy and swap: Kopie anlegen, Attribute tauschen, return *this  
**Aufgabenform:** 3 – Fehlerhaften Code reparieren

## Ziel

Ein Zuweisungsoperator mit drei typischen Fehlern. Copy & Swap behebt alle auf einmal.

## Aufgabe

`Feld<T>::operator=` in `Feld.h` ist fehlerhaft. Finden Sie die **drei** Fehler (Hinweis: Was passiert
bei `a = a`? Wem gehört danach welcher Speicher? Was gibt die Methode zurück?) und schreiben Sie den
Operator nach dem Copy-&-Swap-Muster neu.

## Rahmen

- Ändern dürfen Sie: `Feld.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/E_Datenstrukturen/E04_zuweisung_reparieren`).
