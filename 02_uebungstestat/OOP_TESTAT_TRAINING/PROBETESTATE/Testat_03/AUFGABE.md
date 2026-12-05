# Probetestat 3 – Druckerwarteschlange

**Bearbeitungszeit: 90 Minuten.** 10 Unit-Tests, jeder grüne Test = 1 Punkt.

## Spielregeln (wie im echten Testat)

- Ändern dürfen Sie nur: `src/Warteschlange.cpp`, `src/Auftrag.cpp`, `src/Drucker.cpp`.
- In den Headern dürfen Sie zusätzlich **private** Hilfsmethoden ergänzen, sonst nichts ändern.
- `tests/*`, `alltest.h`, `gtest_main.cpp` nicht ändern.
- Speicherfehler (Leck, doppeltes `delete`, `delete` statt `delete[]`) → der betroffene Test zählt nicht.
- Übersetzt das Projekt nicht → 0 Punkte. Lieber eine Methode leer lassen als kaputt abgeben.
- Wer gegen den Test programmiert (z. B. `return 42;`), bekommt keinen Punkt.
- Eine **unerwartete Ausnahme** in einem Test reißt mit dem Kurs-Testrahmen den ganzen Lauf mit.
  Dann einzeln testen: `./testat --gtest_filter=*T03_03*`.

## Szenario

Ein Netzwerkdrucker arbeitet Aufträge in Ankunftsreihenfolge ab. Die Warteschlange ist ein eigenes
Klassen-Template auf Basis einer einfach verketteten Liste, mit Iterator. Der Template-Code steht
in einer `.cpp`-Datei, die vom Header inkludiert wird (Skript 6.2.5). So könnte auch das Testat
aussehen, wenn nur `.cpp`-Dateien bearbeitet werden dürfen. Die Aufträge bilden eine kleine
polymorphe Hierarchie.

```
Warteschlange<T>: Knoten{wert, naechster}, _anfang, _ende, iterator
Auftrag (abstrakt) ── Textauftrag
                   └── Fotoauftrag
Drucker ──> Warteschlange<Auftrag*>
```

## Teilaufgaben

**Teil 1 – `Warteschlange<T>` (Tests 1–6, 6 Punkte).** Implementieren Sie in `src/Warteschlange.cpp`
alle Methoden, inklusive Dreierregel und Iterator. Halten Sie sich an die Regeln für eine
inkludierte Template-`.cpp` (kein `using namespace`, nur Template-Code).

**Teil 2 – Aufträge (Tests 7–8, 2 Punkte).** `src/Auftrag.cpp`. `Auftrag::kosten()` gilt für alle,
die nichts Eigenes haben. Seiten bei Text: angefangene 3000 Zeichen zählen als Seite, mindestens 1.

**Teil 3 – Drucker (Tests 9–10, 2 Punkte).** `src/Drucker.cpp`. `wartende_seiten()` und
`offene_kosten_von()` laufen mit dem Iterator über die Warteschlange.

## Zeitplan (Vorschlag)

| Minuten | Was |
|---|---|
| 0–10 | Header lesen, Zeigerbild für leer / 1 Element / mehrere zeichnen |
| 10–55 | Teil 1 (zuerst enter/leave/front/size, dann Kopie, dann Iterator) |
| 55–70 | Teil 2 |
| 70–85 | Teil 3 |
| 85–90 | Kontrolle |

## Bauen und testen

```bash
TOOLS/test.sh PROBETESTATE/Testat_03            # aus dem Ordner OOP_TESTAT_TRAINING
# oder mit CMake:
cd PROBETESTATE/Testat_03 && cmake -S . -B build && cmake --build build && ./build/testat
```

In Eclipse: alle Dateien aus `include/`, `src/` und `tests/` in ein Projekt legen (flach),
Linker `gtest` und `-pthread` eintragen – wie im Testat 0.

## Nachbereitung

Warum funktioniert `for (Auftrag* a : _schlange)` in `wartende_seiten()`, aber nicht in einer
`const`-Methode? Was müsste man ergänzen? (Skript 7.4, `const_iterator`)
