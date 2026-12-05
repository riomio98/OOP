# E01_reihe_insert_remove – Einfügen und Löschen in einer sequenziellen Liste

**Zeit:** ca. 15 Minuten  
**Thema:** Sequenziell gespeicherte Listen (Skript 7.2/7.3, Blatt 7 A1)  
**Muster:** insert: von hinten schieben, pos <= size; remove: von vorne nachrücken, pos < size; remove_alle ohne i++ nach Löschen  
**Aufgabenform:** 1 – Methoden von Grund auf schreiben

## Ziel

Die Kernmethoden der `Sequence` aus dem Skript, mit allen Grenzfällen. Hier passieren die meisten
Off-by-one-Fehler.

## Aufgabe

In `Reihe.h` ist alles fertig außer vier Methoden ganz unten. Implementieren Sie:

- `insert(pos, element)`: `pos > size()` → `std::runtime_error("Reihe::insert: pos ungueltig")`;
  vorher bei Bedarf wachsen (`grow_on_demand()` gibt es schon)
- `remove(pos)`: `pos >= size()` → `std::runtime_error("Reihe::remove: pos ungueltig")`
- `remove_alle(wert)`: entfernt **alle** Vorkommen, gibt deren Anzahl zurück
- `index_von(wert)`: erstes Vorkommen, sonst `size()`

## Rahmen

- Ändern dürfen Sie: `Reihe.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/E_Datenstrukturen/E01_reihe_insert_remove`).

## Auf Papier

Spurtabelle vor dem Programmieren: Füllen Sie für `[a, b, c]` und `insert(1, x)` die Belegung von
Index 0–3 nach jedem Schleifendurchlauf aus. Dasselbe für `remove_alle(2)` auf `[2, 2, 3, 2]`
mit den Spalten `i`, `_anzahl`, Feldinhalt.
