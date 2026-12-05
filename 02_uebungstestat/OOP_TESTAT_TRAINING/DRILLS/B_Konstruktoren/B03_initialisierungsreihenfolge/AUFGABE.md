# B03_initialisierungsreihenfolge – Initialisierungsreihenfolge und abgeleitete Klasse

**Zeit:** ca. 12 Minuten  
**Thema:** Initialisierungslisten (Kap. 3) in Hierarchien (Skript 8.3)  
**Muster:** Member werden in Deklarationsreihenfolge initialisiert, nicht in Listenreihenfolge; Basis immer zuerst  
**Aufgabenform:** 3 – Fehlerhaften Code reparieren + 9 – Konstruktor ergänzen

## Ziel

Ein klassischer Testat-Fehler: Die Initialisierungsliste benutzt ein Attribut, das zu diesem
Zeitpunkt noch gar nicht initialisiert ist. Der Compiler warnt (`-Wreorder`), wenn man hinschaut.

## Aufgabe

1. Der Konstruktor von `Messkette` in `Messkette.cpp` hat einen Fehler in der Initialisierungsliste
   (der Starter kann deshalb sogar abstürzen). Reparieren Sie ihn, **ohne den Header zu ändern**.
2. Implementieren Sie die restlichen Methoden von `Messkette` und `Verlauf`.
3. Ziel: keine Warnungen mit `-Wall -Wextra`.

Formate: `Verlauf::beschreibung()` liefert z. B. `"3 Werte in mbar"`. `wert`/`setze` werfen bei
ungültigem Index `std::runtime_error("Messkette: Index")`. Eine Messkette hat immer mindestens einen
Wert (der Kurs-Testrahmen lehnt `new double[0]` ab, siehe Skript 7.3).

## Rahmen

- Ändern dürfen Sie: `Messkette.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/B_Konstruktoren/B03_initialisierungsreihenfolge`).
