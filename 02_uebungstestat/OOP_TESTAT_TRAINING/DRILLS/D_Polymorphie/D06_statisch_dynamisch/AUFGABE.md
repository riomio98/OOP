# D06_statisch_dynamisch – Statischer und dynamischer Typ, Basis ruft virtuelle Methode

**Zeit:** ca. 10 Minuten  
**Thema:** Polymorphie, VMT (Skript 8.4)  
**Muster:** Innerhalb einer Basismethode ist this ein Basiszeiger: virtuelle Aufrufe gehen an den echten Typ  
**Aufgabenform:** 6 – Programmausgabe bestimmen

## Ziel

Eine nicht-virtuelle Methode der Basis ruft eine virtuelle Methode auf. Welche Version läuft? Und was
passiert, wenn die abgeleitete Klasse die nicht-virtuelle Methode verdeckt?

## Aufgabe

Lesen Sie `bericht.h` (nicht ändern). Tragen Sie in `vorhersage.h` die sechs Ergebnisse von
`alle_berichte()` ein, **zuerst auf Papier**.

## Rahmen

- Ändern dürfen Sie: `vorhersage.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/D_Polymorphie/D06_statisch_dynamisch`).
