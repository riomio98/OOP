# Probetestat 4 – Smart Home

**Bearbeitungszeit: 90 Minuten.** 10 Unit-Tests, jeder grüne Test = 1 Punkt.

## Spielregeln (wie im echten Testat)

- Ändern dürfen Sie nur: `include/Protokoll.h (nur unterhalb der Markierung)`, `src/Geraete.cpp`, `src/Haus.cpp`.
- In den Headern dürfen Sie zusätzlich **private** Hilfsmethoden ergänzen, sonst nichts ändern.
- `tests/*`, `alltest.h`, `gtest_main.cpp` nicht ändern.
- Speicherfehler (Leck, doppeltes `delete`, `delete` statt `delete[]`) → der betroffene Test zählt nicht.
- Übersetzt das Projekt nicht → 0 Punkte. Lieber eine Methode leer lassen als kaputt abgeben.
- Wer gegen den Test programmiert (z. B. `return 42;`), bekommt keinen Punkt.
- Eine **unerwartete Ausnahme** in einem Test reißt mit dem Kurs-Testrahmen den ganzen Lauf mit.
  Dann einzeln testen: `./testat --gtest_filter=*T04_03*`.

## Szenario

Ein Haus verwaltet seine Geräte selbst: Es übernimmt sie beim Hinzufügen und gibt sie am Ende frei.
Jedes Gerät weiß selbst, wie viel es verbraucht und was „ausschalten“ für es bedeutet. Der
Gesamtverbrauch wird in einem Protokoll fester Größe mitgeschrieben. Das Protokoll ist ein
Klassen-Template mit Nicht-Typ-Parameter, das immer die letzten N Einträge behält.

```
Geraet (abstrakt) ── Lampe
                  └── Thermostat
Haus ──besitzt──> std::vector<Geraet*>      Haus ──> Protokoll<double, 5>
```

## Teilaufgaben

**Teil 1 – `Protokoll<T, N>` (Tests 1–4, 4 Punkte).** Ringpuffer, der bei vollem Speicher den
ältesten Eintrag überschreibt. Index 0 ist immer der älteste noch vorhandene Eintrag.
Zeichnen Sie für N = 3 und die Einträge 1–5 eine Spurtabelle (`_start`, `_anzahl`, Feldinhalt).

**Teil 2 – Geräte (Tests 5–7, 3 Punkte).** `src/Geraete.cpp`. `Thermostat::status()` erweitert
`Geraet::status()`. Nach dem Ausschalten heizt ein Thermostat nur noch, wenn es kälter als 5 Grad
ist (Frostschutz).

**Teil 3 – Haus (Tests 8–10, 3 Punkte).** `src/Haus.cpp`. Besitz heißt: Destruktor gibt frei, und
auch ein abgelehntes Gerät darf nicht verloren gehen.

## Zeitplan (Vorschlag)

| Minuten | Was |
|---|---|
| 0–10 | Header lesen, Spurtabelle für das Protokoll |
| 10–40 | Teil 1 |
| 40–60 | Teil 2 |
| 60–85 | Teil 3 |
| 85–90 | Kontrolle |

## Bauen und testen

```bash
TOOLS/test.sh PROBETESTATE/Testat_04            # aus dem Ordner OOP_TESTAT_TRAINING
# oder mit CMake:
cd PROBETESTATE/Testat_04 && cmake -S . -B build && cmake --build build && ./build/testat
```

In Eclipse: alle Dateien aus `include/`, `src/` und `tests/` in ein Projekt legen (flach),
Linker `gtest` und `-pthread` eintragen – wie im Testat 0.

## Nachbereitung

Warum braucht `Protokoll` keine Dreierregel, `Haus` aber schon (bzw. ein Kopierverbot)?
