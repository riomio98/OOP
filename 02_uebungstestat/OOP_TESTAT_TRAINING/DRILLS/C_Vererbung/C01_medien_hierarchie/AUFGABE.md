# C01_medien_hierarchie – Klassenhierarchie aus einer Beschreibung entwickeln

**Zeit:** ca. 20 Minuten  
**Thema:** Objektorientierte Modellierung, abgeleitete Klassen (Skript 8.1/8.2/8.5)  
**Muster:** Gemeinsames nach oben, Unterschiede nach unten; abstrakte Basis; Ist-ein prüfen  
**Aufgabenform:** 8 – Klassenhierarchie wählen + 1 – von Grund auf schreiben

## Ziel

Aus einem Text eine Hierarchie machen: Was ist gemeinsam (Basisklasse), was ist speziell
(abgeleitete Klassen), was ist eine „Ist-ein“-Beziehung?

## Aufgabe

Eine Bibliothek verleiht Medien. **Jedes Medium** hat einen Titel und ein Erscheinungsjahr und
eine Leihfrist in Tagen. Ein **Buch** hat zusätzlich eine Seitenzahl (Leihfrist 28 Tage). Ein **E-Book**
ist ein Buch, das zusätzlich eine Dateigröße in MB hat (Leihfrist 7 Tage). Ein **Hörbuch** hat eine
Dauer in Minuten und einen Sprecher (Leihfrist 14 Tage). Ein reines „Medium“ gibt es nicht.

Jedes Medium liefert mit `info()` eine Beschreibung:

| Klasse | `info()` |
|---|---|
| Buch | `Buch: Faust (1808), 320 Seiten` |
| EBook | `E-Book: Faust (1808), 320 Seiten, 2.5 MB` |
| Hoerbuch | `Hoerbuch: Momo (1973), 480 min, gelesen von Gert Westphal` |

Entwerfen Sie zuerst auf Papier das Klassendiagramm. Schreiben Sie dann `Medien.h` und `Medien.cpp`
so, dass `test_medien.cpp` übersetzt und grün ist. Namen und Signaturen stehen in den Tests.

## Rahmen

- Ändern dürfen Sie: `Medien.h`, `Medien.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/C_Vererbung/C01_medien_hierarchie`).

## Hinweis

Für die Zahl `2.5` im Text eignet sich `std::ostringstream` (`#include <sstream>`).
