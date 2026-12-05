# F02_includes_deklarationen – Fehlende Includes, Guards und Deklarationen

**Zeit:** ca. 10 Minuten  
**Thema:** Header- und Implementierungsdateien (Kap. 2/3), Templates im Header (Skript 6.2.5)  
**Muster:** Include-Guard, vollständiger Typ statt Vorwärtsdeklaration, Deklaration vor Verwendung, Templates in den Header  
**Aufgabenform:** 3 – Fehlerhaften Code reparieren (Projektstruktur)

## Ziel

Fehler, die nichts mit der Logik zu tun haben, aber das ganze Testat kosten (Kompilierfehler = 0 Punkte).

## Aufgabe

Das Projekt aus `Punkt.h`, `Strecke.h/.cpp`, `Polygon.h` und `mittel.h/.cpp` übersetzt bzw. linkt
nicht. Es gibt **vier** Strukturfehler. Die Logik ist richtig. Reparieren Sie nur die Struktur:

- Hat jeder Header einen Include-Guard?
- Wird eine Klasse benutzt, von der nur der Name bekannt ist?
- Wird eine Funktion benutzt, bevor sie deklariert ist?
- Steht Template-Code in einer `.cpp`, die nicht inkludiert wird?

## Rahmen

- Ändern dürfen Sie: `Punkt.h`, `Strecke.h`, `Strecke.cpp`, `Polygon.h`, `mittel.h`, `mittel.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/F_Debugging/F02_includes_deklarationen`).
