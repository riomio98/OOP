# E06_iterator_verkettet – Iterator für die verkettete Liste

**Zeit:** ca. 15 Minuten  
**Thema:** Iteratoren für nicht-sequenzielle Container (Skript 7.4)  
**Muster:** Iterator hält Knoten*: ++ folgt naechster, end() ist nullptr; Rückgabetyp außerhalb: typename Kette<T>::iterator  
**Aufgabenform:** 1 – Methoden schreiben (außerhalb der Klasse!)

## Ziel

Bei einer verketteten Liste ist der Iterator kein Feldzeiger mehr. Genau dafür gibt es Iteratoren.
Zusätzlich üben Sie die unhandliche Syntax für Methoden einer inneren Klasse außerhalb des Templates.

## Aufgabe

1. Definieren Sie in `Kette.h` **unterhalb der Klasse** die Methoden `iterator::operator++`,
   `iterator::operator*`, `iterator::operator!=` sowie `Kette::begin()` und `Kette::end()`.
2. Schreiben Sie in `maximum.h` das Funktions-Template
   `typename Container::value_type maximum(Container& behaelter)`, das nur Iteratoren benutzt und bei
   leerem Container `std::runtime_error("maximum: leer")` wirft.

Das Projekt linkt erst, wenn alle fünf Methoden definiert sind.

## Rahmen

- Ändern dürfen Sie: `Kette.h`, `maximum.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/E_Datenstrukturen/E06_iterator_verkettet`).

## Hinweis

Der Rückgabetyp von `begin()` außerhalb der Klasse beginnt mit `typename Kette<T>::iterator`.
