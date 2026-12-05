# Probetestat 5 – Personalabteilung (Mitarbeiter, Manager, Treuebonus)

**Bearbeitungszeit: 90 Minuten.** 10 Unit-Tests, jeder grüne Test = 1 Punkt.

> Nachbau eines Vorlesungsbeispiels aus der Erinnerung (abstrakte Mitarbeiter-Klasse, Manager,
> Gehaltsstufen, Bonus nach Betriebszugehörigkeit). Die Zahlen und Namen sind frei gewählt.

## Spielregeln (wie im echten Testat)

- Ändern dürfen Sie nur: `Mitarbeiter.cpp`, `Personalabteilung.cpp`, `auswertung.inc`.
- In den Headern dürfen Sie zusätzlich **private** Hilfsmethoden ergänzen, sonst nichts ändern.
- `test_personal.cpp`, `alltest.h`, `gtest_main.cpp` nicht ändern.
- Speicherfehler → der betroffene Test zählt nicht. Übersetzt das Projekt nicht → 0 Punkte.
- Unerwartete Ausnahme → der ganze Testlauf bricht ab. Dann einzeln testen
  (Run Configurations → Arguments: `--gtest_filter=*T05_04*`).

## Eclipse

Alle Dateien dieses Ordners (außer `AUFGABE.md`/`AUFGABE.pdf`) in ein leeres C++-Projekt kopieren,
Linker: `gtest` und `pthread`. Die Datei `auswertung.inc` wird vom Header eingebunden und nicht selbst
übersetzt (deshalb die Endung `.inc`).

## Szenario

Ein Unternehmen verwaltet sein Personal. Jeder Mitarbeiter hat ein Grundgehalt und je nach
Betriebszugehörigkeit einen Treuebonus. Wie das Grundgehalt entsteht, hängt von der Art des Mitarbeiters ab.
Das Monatsgehalt berechnet die Basisklasse **nicht virtuell** aus zwei virtuellen Bausteinen.

```
Mitarbeiter (abstrakt) ── Angestellter (Stufe 1–4) ── Manager (+ Team)
                       └── Werkstudent (Stundenlohn)

Personalabteilung ──besitzt──> std::vector<Mitarbeiter*>
hoechstes_gehalt<T>(vector<T*>, jahr) : Funktions-Template
```

| Regel | Wert |
|---|---|
| Grundgehalt Angestellter | Stufe 1: 2800, 2: 3200, 3: 3700, 4: 4300 |
| Grundgehalt Manager | wie Angestellter + 150 je Teammitglied |
| Grundgehalt Werkstudent | 15 je Stunde, höchstens 80 Stunden |
| Treuebonus (alle außer Werkstudent) | < 2 Jahre 0 %, 2–4 Jahre 5 %, 5–9 Jahre 10 %, ab 10 Jahren 15 % vom Grundgehalt |
| Führungsbonus Manager | + 500, wenn das Team mindestens 5 Personen hat |
| Monatsgehalt | Grundgehalt + Bonus |

## Teilaufgaben

**Teil 1 – Mitarbeiter und Angestellter (Tests 1–3, 3 Punkte).** `Mitarbeiter.cpp`:
`betriebsjahre`, Treuebonus, `monatsgehalt`, `beschreibung` (Format im Header), Angestellter mit
Stufenprüfung und `befoerdern`.

**Teil 2 – Manager und Werkstudent (Tests 4–6, 3 Punkte).** Der Manager benutzt das Grundgehalt des
Angestellten und den Treuebonus der Basis mit. Er kopiert nichts davon, sondern ruft die Basismethoden auf.
Der Werkstudent bekommt keinen Bonus.

**Teil 3 – Personalabteilung und Template (Tests 7–10, 4 Punkte).** `Personalabteilung.cpp`: Besitz
(Destruktor, doppelter Name ohne Leck, `entlassen`), Lohnkosten, dienstältester Mitarbeiter,
Beförderung aller Angestellten (Tipp: `dynamic_cast`). `auswertung.inc`: `hoechstes_gehalt`.

## Zeitplan (Vorschlag)

| Minuten | Was |
|---|---|
| 0–10 | Header und Tests lesen. Gehalt von „Finn“ aus Test 4 auf Papier nachrechnen |
| 10–35 | Teil 1 |
| 35–55 | Teil 2 |
| 55–85 | Teil 3 |
| 85–90 | Kontrolle: alle Tests, keine Warnungen |

## Nachbereitung

- Warum ist `monatsgehalt` nicht virtuell, liefert aber trotzdem für jeden Typ das richtige Ergebnis?
- Was ginge schief, wenn `Manager::bonus` den Treuebonus mit `Angestellter::grundgehalt()` statt mit
  `grundgehalt()` berechnen würde?
