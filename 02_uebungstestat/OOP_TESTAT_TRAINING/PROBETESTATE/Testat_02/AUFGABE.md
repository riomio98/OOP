# Probetestat 2 – Tarifsystem

**Bearbeitungszeit: 90 Minuten.** 10 Unit-Tests, jeder grüne Test = 1 Punkt.

## Spielregeln (wie im echten Testat)

- Ändern dürfen Sie nur: `src/Fahrkarte.cpp`, `include/auswertung.h (nur die Funktionsrümpfe)`.
- In den Headern dürfen Sie zusätzlich **private** Hilfsmethoden ergänzen, sonst nichts ändern.
- `tests/*`, `alltest.h`, `gtest_main.cpp` nicht ändern.
- Speicherfehler (Leck, doppeltes `delete`, `delete` statt `delete[]`) → der betroffene Test zählt nicht.
- Übersetzt das Projekt nicht → 0 Punkte. Lieber eine Methode leer lassen als kaputt abgeben.
- Wer gegen den Test programmiert (z. B. `return 42;`), bekommt keinen Punkt.
- Eine **unerwartete Ausnahme** in einem Test reißt mit dem Kurs-Testrahmen den ganzen Lauf mit.
  Dann einzeln testen: `./testat --gtest_filter=*T02_03*`.

## Szenario

Ein Verkehrsverbund verkauft Fahrkarten für drei Zonen. Der Grundpreis hängt von der Zone ab. Wie
daraus der Endpreis wird, entscheidet die Kartenart. Die Hierarchie hat drei Ebenen und eine
abstrakte Zwischenklasse. Für Auswertungen gibt es Funktions-Templates, die mit Zeigern auf
*beliebige* Kartentypen arbeiten und den genauen Typ zurückgeben.

```
Fahrkarte (abstrakt) ── Einzelfahrt
                     └── Zeitkarte (abstrakt) ── Wochenkarte
                                              └── Monatskarte
```

## Teilaufgaben

**Teil 1 – Fahrkarte und Einzelfahrt (Tests 1–3, 3 Punkte).** Zonenprüfung im Basiskonstruktor,
`grundpreis()`, `Fahrkarte::beschreibung()` (benutzt den *virtuellen* `preis()`), Einzelfahrt.

**Teil 2 – Zeitkarten (Tests 4–7, 4 Punkte).** `Zeitkarte::preis()` setzt sich aus zwei virtuellen
Bausteinen zusammen (`gueltig_tage()`, `rabattfaktor()`). Die Beschreibungen bauen über drei Ebenen
aufeinander auf: Jede Klasse ruft die Version ihrer direkten Basis auf.

**Teil 3 – Funktions-Templates (Tests 8–10, 3 Punkte).** `summe_preise`, `guenstigste`,
`inhaber_liste` in `include/auswertung.h`.

## Zeitplan (Vorschlag)

| Minuten | Was |
|---|---|
| 0–10 | Header lesen, Preisformeln an einem Beispiel nachrechnen (Zone 2 Monatskarte übertragbar) |
| 10–35 | Teil 1 |
| 35–65 | Teil 2 |
| 65–85 | Teil 3 |
| 85–90 | Kontrolle |

## Bauen und testen

```bash
TOOLS/test.sh PROBETESTATE/Testat_02            # aus dem Ordner OOP_TESTAT_TRAINING
# oder mit CMake:
cd PROBETESTATE/Testat_02 && cmake -S . -B build && cmake --build build && ./build/testat
```

In Eclipse: alle Dateien aus `include/`, `src/` und `tests/` in ein Projekt legen (flach),
Linker `gtest` und `-pthread` eintragen – wie im Testat 0.

## Nachbereitung

Warum übersetzt `inhaber_liste(std::vector<Fahrkarte*>{...})` nicht, `summe_preise` mit demselben
Vektor aber schon? (Stichwort: Anforderungen an den Template-Typ, Skript 6.1.2)
