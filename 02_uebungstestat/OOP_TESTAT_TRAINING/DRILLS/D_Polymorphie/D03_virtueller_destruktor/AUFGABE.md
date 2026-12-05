# D03_virtueller_destruktor – Speicherleck durch fehlenden virtuellen Destruktor

**Zeit:** ca. 8 Minuten  
**Thema:** Virtuelle Destruktoren (Skript 8.4)  
**Muster:** delete über Basiszeiger braucht virtual ~Basis()  
**Aufgabenform:** 10 – Speicherfehler finden

## Ziel

Der Kurs-Testrahmen erkennt Speicherlecks. Hier entsteht eines, obwohl jede Klasse ihren Speicher
„richtig“ freigibt.

## Aufgabe

Die Tests schlagen wegen Speicherfehlern fehl. Finden und beheben Sie **zwei** Fehler in `Datei.h`
und `Datei.cpp`. An den Tests ändern Sie nichts.

## Rahmen

- Ändern dürfen Sie: `Datei.h`, `Datei.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/D_Polymorphie/D03_virtueller_destruktor`).

## Auf Papier

Warum wird ohne `virtual` beim `delete basis_zeiger` nur `~Datei()` aufgerufen? Was hat das mit frühem
Binden zu tun?
