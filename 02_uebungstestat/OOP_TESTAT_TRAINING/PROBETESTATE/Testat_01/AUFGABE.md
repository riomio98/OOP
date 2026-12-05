# Probetestat 1 – Messstation

**Bearbeitungszeit: 90 Minuten.** 10 Unit-Tests, jeder grüne Test = 1 Punkt.

## Spielregeln (wie im echten Testat)

- Ändern dürfen Sie nur: `include/Messreihe.h (nur unterhalb der Markierung)`, `src/Sensor.cpp`, `src/Station.cpp`.
- In den Headern dürfen Sie zusätzlich **private** Hilfsmethoden ergänzen, sonst nichts ändern.
- `tests/*`, `alltest.h`, `gtest_main.cpp` nicht ändern.
- Speicherfehler (Leck, doppeltes `delete`, `delete` statt `delete[]`) → der betroffene Test zählt nicht.
- Übersetzt das Projekt nicht → 0 Punkte. Lieber eine Methode leer lassen als kaputt abgeben.
- Wer gegen den Test programmiert (z. B. `return 42;`), bekommt keinen Punkt.
- Eine **unerwartete Ausnahme** in einem Test reißt mit dem Kurs-Testrahmen den ganzen Lauf mit.
  Dann einzeln testen: `./testat --gtest_filter=*T01_03*`.

## Szenario

Eine Wetterstation liest verschiedene Sensoren aus. Alle Sensoren haben eine gemeinsame
abstrakte Basis `Sensor`. Thermometer und Feuchtesensor holen ihre Werte aus einer Liste von
Rohwerten. Das gemeinsame Verhalten steckt in der Zwischenklasse `QuellSensor`. Messwerte werden in
der selbst geschriebenen, dynamisch wachsenden `Messreihe<T>` gesammelt.

```
Sensor (abstrakt) ── QuellSensor (abstrakt) ── Thermometer
                 │                         └── Feuchtesensor
                 └── Zaehler
Station ──> std::vector<Sensor*>      Messreihe<T>: dynamisches Feld
```

## Teilaufgaben

**Teil 1 – `Messreihe<T>` (Tests 1–4, 4 Punkte).** Implementieren Sie das Klassen-Template unterhalb
der Markierung in `include/Messreihe.h`: Start mit Kapazität 4, bei vollem Feld verdoppeln,
Dreierregel, Grenzprüfung. `maximum()` verlangt von `T` nur `<`.

**Teil 2 – Sensoren (Tests 5–7, 3 Punkte).** Implementieren Sie `src/Sensor.cpp`. `beschreibung()`
steht nur in der Basis und liefert `"Name [Einheit]"`. `QuellSensor::naechster_rohwert()` liefert
die Rohwerte zyklisch. Thermometer und Feuchtesensor benutzen diese protected-Methode.

**Teil 3 – Station (Tests 8–10, 3 Punkte).** Implementieren Sie `src/Station.cpp`. Die Station
besitzt die Sensoren nicht.

## Zeitplan (Vorschlag)

| Minuten | Was |
|---|---|
| 0–10 | Header und Tests lesen, Klassendiagramm skizzieren |
| 10–40 | Teil 1 `Messreihe` (Tests 1–4 grün) |
| 40–60 | Teil 2 Sensoren (Tests 5–7) |
| 60–80 | Teil 3 Station (Tests 8–10) |
| 80–90 | Puffer: Warnungen ansehen, alle Tests laufen lassen |

## Bauen und testen

```bash
TOOLS/test.sh PROBETESTATE/Testat_01            # aus dem Ordner OOP_TESTAT_TRAINING
# oder mit CMake:
cd PROBETESTATE/Testat_01 && cmake -S . -B build && cmake --build build && ./build/testat
```

In Eclipse: alle Dateien aus `include/`, `src/` und `tests/` in ein Projekt legen (flach),
Linker `gtest` und `-pthread` eintragen – wie im Testat 0.

## Nachbereitung

Nach dem Durchlauf: Tragen Sie in `FORTSCHRITT.md` ein, welche Tests rot blieben und welches Muster
dahinter steckt (z. B. „Dreierregel“, „protected-Hilfsmethode“, „zyklischer Index mit %“).
