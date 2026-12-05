# A09_template_h_cpp – Klassen-Template auf Header und .cpp verteilen

**Zeit:** ca. 8 Minuten  
**Thema:** Programmstruktur bei Templates (Skript 6.2.5, Schema EinZeiger)  
**Muster:** Header inkludiert .cpp am Ende, Include-Guard in .cpp, kein using und kein Nicht-Template-Code in der .cpp  
**Aufgabenform:** 3 – Fehlerhaften Code reparieren (Linker-/Programmstruktur)

## Ziel

Im Testat könnten Sie Template-Code in einer `.cpp` schreiben müssen. Das funktioniert nur mit dem
Schema aus dem Skript. Hier reparieren Sie ein Projekt, das dieses Schema verletzt.

## Aufgabe

`Zaehler<T>` (zählt, wie oft ein Wert erfasst wurde) ist inhaltlich richtig implementiert, das Projekt
linkt aber nicht (`undefined reference`). Bringen Sie `Zaehler.h` und `Zaehler.cpp` in die Form aus
Skript 6.2.5:

- `Zaehler.h` inkludiert am Ende `Zaehler.cpp`.
- `Zaehler.cpp` hat einen eigenen Include-Guard (`ZAEHLER_CPP`).
- In `Zaehler.cpp` steht nur Template-Code: kein `using namespace std;` und keine normale Funktion.
  Die Hilfsfunktion `zaehler_version()` gehört als `inline` in den Header.

## Rahmen

- Ändern dürfen Sie: `Zaehler.h`, `Zaehler.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/A_Templates/A09_template_h_cpp`).

## Auf Papier

Erklären Sie in zwei Sätzen, warum `using namespace std;` in einer so eingebundenen `.cpp` verboten ist
und warum eine normale Funktion dort zu „multiple definition“ führen würde.
