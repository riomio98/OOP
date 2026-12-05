# E02_kette_knoten – Einfach verkettete Liste mit Kopf- und Endzeiger

**Zeit:** ca. 15 Minuten  
**Thema:** Verkettete Listen, Queue (Blatt 7 A4), Klassen-Template  
**Muster:** new Knoten{wert, naechster}; Sonderfall leer -> leer; beim Entfernen des letzten Knotens _ende = nullptr  
**Aufgabenform:** 1 – Methoden von Grund auf schreiben

## Ziel

Die verkettete Liste aus Blatt 7 (Queue) als Drill: Jeder Sonderfall (leer, ein Element, letztes
Element entfernen) wird getestet. Der Testrahmen findet jedes Leck.

## Aufgabe

Implementieren Sie in `Kette.h` alle Methoden mit `TODO`. Zeichnen Sie für `push_back` und `pop_front`
vorher die Zeiger für die Fälle „leer“, „ein Element“, „mehrere Elemente“ auf.

## Rahmen

- Ändern dürfen Sie: `Kette.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/E_Datenstrukturen/E02_kette_knoten`).
