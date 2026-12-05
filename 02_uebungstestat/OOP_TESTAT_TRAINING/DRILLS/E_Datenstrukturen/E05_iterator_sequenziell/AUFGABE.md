# E05_iterator_sequenziell – Iterator für einen sequenziellen Container

**Zeit:** ca. 12 Minuten  
**Thema:** Iteratoren (Skript 7.4)  
**Muster:** innere Klasse iterator mit T*: ++ erhöht Zeiger, * dereferenziert, != vergleicht; begin = Anfang, end = eins hinter dem Letzten  
**Aufgabenform:** 2 – Fehlende Zeilen ergänzen

## Ziel

Der Iterator aus dem Skript, selbst zusammengesetzt. Danach funktioniert auch die bereichsbasierte
`for`-Schleife mit Ihrer Klasse.

## Aufgabe

Ergänzen Sie in `Kasten.h` die mit `TODO` markierten Stellen der inneren Klasse `iterator` sowie
`begin()` und `end()`. Schreiben Sie außerdem das Funktions-Template `zaehle` in `zaehle.h`, das nur
mit Iteratoren arbeitet (kein `size()`, kein `[]`).

## Rahmen

- Ändern dürfen Sie: `Kasten.h`, `zaehle.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/E_Datenstrukturen/E05_iterator_sequenziell`).

## Auf Papier

Auf welche Adresse zeigt `end()` bei einem Kasten mit Kapazität 5 und 3 Elementen? Warum darf man
`*end()` nie auswerten?
