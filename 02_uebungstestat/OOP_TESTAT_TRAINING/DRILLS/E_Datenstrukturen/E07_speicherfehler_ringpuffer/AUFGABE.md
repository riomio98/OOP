# E07_speicherfehler_ringpuffer – Vier Speicher- und Zugriffsfehler finden

**Zeit:** ca. 12 Minuten  
**Thema:** Dynamischer Speicher in Klassen-Templates (Kap. 4, Skript 7.2)  
**Muster:** delete vs. delete[], fehlende Dreierregel, Index ohne Modulo, > statt >=  
**Aufgabenform:** 10 – Speicher- oder Zugriffsfehler finden

## Ziel

Der Testrahmen und valgrind melden Fehler, Sie finden die Ursachen. Jeder der vier Fehler ist eine
Klassiker-Falle aus Testaten.

## Aufgabe

`Ringpuffer<T>` in `Ringpuffer.h` enthält **vier** Fehler. Lesen Sie die Testausgabe (welche Tests,
welche Meldung?) und reparieren Sie den Header. Ergänzen Sie fehlende Methoden, wo nötig.

Tipp für den Umlauf: Kapazität 3, schreibe a, b, c, lese 2-mal, schreibe d, e. Zeichnen Sie Indizes und
`_kopf` als Spurtabelle.

## Rahmen

- Ändern dürfen Sie: `Ringpuffer.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/E_Datenstrukturen/E07_speicherfehler_ringpuffer`).
