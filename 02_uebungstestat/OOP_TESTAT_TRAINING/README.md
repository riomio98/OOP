# OOP-Testat-Training (Kapitel 6–8)

Trainingsordner für das OOP-Testat am **10.12.2026**: Templates, Listen/Iteratoren, Vererbung und Polymorphie.
Alles ist lokal unter Linux mit `g++` und GoogleTest lauffähig. Es braucht weder SFML noch X2Go noch
Internet.

| Bereich | Inhalt |
|---|---|
| `DRILLS/` | 48 kurze Aufgaben (5–25 min), sortiert nach Muster A–F, mit Unit-Tests im Kursformat |
| `PROBETESTATE/` | 4 zusammenhängende Probetestate à 90 min, je 10 Tests = 10 Punkte |
| `PAPIERTRAINING/` | Codeanalyse, Zugriffskontrolle, Polymorphie, Ausgabevorhersagen (Klausurformat), auch als A4-PDF zum Ausdrucken bzw. für GoodNotes |
| `LOESUNGEN/` | Musterlösungen, getrennt von den Startern. **Erst nach eigenem Versuch öffnen.** |
| `TOOLS/` | `build.sh`, `test.sh` und der Kurs-Testrahmen (`alltest.h`, `gtest_main.cpp`) |
| `LERNPLAN.md` | Tagesplan bis zum Testat |
| `THEMENMATRIX.md` | welches Konzept in welcher Aufgabe vorkommt |
| `FORTSCHRITT.md` | zum Abhaken: sicher / unsicher / nicht verstanden, mit Wiederholungsliste |

## Schnellstart

```bash
cd OOP_TESTAT_TRAINING
TOOLS/test.sh DRILLS/A_Templates/A01_groesstes                    # Ihr Stand
TOOLS/test.sh DRILLS/A_Templates/A01_groesstes --gtest_filter=*A01_5*
TOOLS/test.sh PROBETESTATE/Testat_01                              # Probetestat
TOOLS/test.sh --alle                                              # Übersicht über alles
```

`--loesung` baut mit der Musterlösung (nur im Build-Ordner, Ihre Dateien bleiben unverändert).

**In Eclipse** wie im Testat 0: neues C++-Projekt, alle Dateien eines Drill-Ordners (bei Probetestaten
den Inhalt von `include/`, `src/`, `tests/`) flach ins Projekt kopieren, beim Linker `gtest` und `-pthread`
eintragen. Für Probetestate gibt es zusätzlich eine `CMakeLists.txt`.

Unter Windows laufen die Skripte nicht direkt. Arbeiten Sie auf den Laborrechnern, per X2Go oder in WSL.

## Was jeder Drill enthält

`AUFGABE.md` (Ziel, Zeit, Muster, Aufgabe, erlaubte Dateien, ggf. Papierteil), Startercode und
`test_*.cpp`. Die Tests heißen nach dem Schema `A05_3_voll_wirft`, damit Sie einen roten Test eindeutig
benennen können. 21 Drills kompilieren **absichtlich** erst nach Ihrer Arbeit, weil das Übersetzen selbst
die Aufgabe ist (Fehler finden, Klasse aus Tests ableiten, Template-Syntax). Das steht jeweils in
`AUFGABE.md`. Alle anderen Starter kompilieren, und noch kein Test ist grün. Ausnahme: B04 und B05, dort
ist je ein Test schon grün.

## Drei Eigenheiten des Kurs-Testrahmens

1. **Jedes `EXPECT` steht in `{ SuspendMemCheck smc; … }`.** Ein fehlschlagendes `EXPECT` außerhalb
   davon lässt den Lauf abstürzen, weil gtest dann Speicher anfordert, der als Leck zählt.
2. **Eine unerwartete Ausnahme** in einem Test bricht ebenfalls den ganzen Lauf ab (Segmentation fault),
   nicht nur diesen Test. Dann einzeln testen: `--gtest_filter=*Name*`.
3. **`new T[0]` wird abgelehnt** (`bad_alloc`). Container starten deshalb mit Kapazität ≥ 1, wie im
   Skript 7.3.

Lecks, doppeltes `delete` und `delete` statt `delete[]` erkennt der Rahmen selbst. Der Test wird dann rot.

## Analyse der Lernmaterialien (Grundlage der Aufgaben)

**Quellen:** Skript Kap. 6–8 (Stand 2026-08-05), Übungsblätter OOP06–OOP08, Kurs-Tests
(`test_sequence.cpp`, `test_intvector1.cpp`, `alltest.h`), Ihr Repository `riomio98/OOP` (ab06–ab08,
Testat-0-Nachbau, Testat-Rekonstruktion `XYarray`) und das Blatt „Testat 0 – Test the Test“.

**Wiederkehrende Muster in Blättern und Skript**

- Kap. 6: Funktions-Template über ein Feld (`find`, `max`) samt Sonderfall `const char*` (Spezialisierung
  oder Überladung), Klassen-Template mit Wert-Parameter (`CommonVector<T, len>`), Methoden außerhalb der
  Klasse, `friend`-Operator, Template-Code im Header oder in einer inkludierten `.cpp` (Schema `EinZeiger`).
- Kap. 7: `Sequence<T>` mit `insert`/`remove`/`remove_ele`, Wachsen durch Verdoppeln, Dreierregel mit
  Copy & Swap, innerer `iterator` mit `++`, `*`, `!=`, `using value_type`. Darauf aufbauend `Stack`
  per Delegation und `Queue` als verkettete Liste mit Kopf- und Endzeiger.
- Kap. 8: Hierarchie mit Basiskonstruktor in der Initialisierungsliste, `protected`, Basismethode
  aufrufen, `virtual`/`override`, virtueller Destruktor, rein virtuelle Methoden, Zeiger auf abstrakte
  Basis in `vector`, Komposition über Basiszeiger (Widerstandsnetz), LSP (Rechteck/Quadrat,
  Stack/Liste), `dynamic_cast`, `shared_ptr` mit Polymorphie, Zugriffsanalyse (Blatt 8 A5).

**Testat-Format (aus Testat 0 und Ihrer Testat-Rekonstruktion abgeleitet):** Header vorgegeben, nur
`.cpp` bearbeiten (private Hilfsmethoden erlaubt), 10 Unit-Tests = 10 Punkte, Speicherfehler = kein
Punkt, Kompilierfehler = 0 Punkte. Fehlermeldungen werden oft wörtlich über `e.what()` geprüft.

**Komplexitätsniveau:** Eine Testataufgabe entspricht etwa einer Blatt-Aufgabe wie `Sequence` oder
`Queue` (ca. 100–200 Zeilen Lösung, 3–6 Klassen oder ein Template mit 8–12 Methoden). Daran sind die
Probetestate ausgerichtet. Die Drills schneiden einzelne Muster daraus heraus.

**Bewusst nicht enthalten** (nicht im Skript bzw. Kap. 9+): variadische Templates, Concepts/SFINAE,
Template-Template-Parameter, Move-Semantik, Mehrfachvererbung, STL-Algorithmen (`std::sort` usw.),
eigene Ausnahmeklassen. `std::runtime_error` wird nur als Werkzeug benutzt, wie in allen Blättern.

**Annahme:** Wie das Testat zu Kap. 6–8 genau aussieht, steht nirgends in den Unterlagen. Die
Probetestate folgen dem bekannten Format. Testat 03 benutzt das Skript-Schema „Header inkludiert
`.cpp`“, weil es zur Regel „nur `.cpp` ändern“ passt. Ob das Testat so gebaut ist, ist nicht belegt.

**Anregungen von außen:** Die Fahrzeug-Hierarchie mit Aufruf der Basis-Ausgabe (B01, C03, C07) orientiert
sich an der Vererbungsaufgabe der TU Dortmund, „Einführung in die Programmierung“ (PKW/LKW mit
`Fahrzeug::print`), siehe
[moodle.tu-dortmund.de](https://moodle.tu-dortmund.de/mod/resource/view.php?id=2091606).
Alle anderen Szenarien sind eigens für diesen Ordner entworfen und keine Abwandlung des Widerstandsnetzes
oder der Grafikklassen.

## Prüfprotokoll

Geprüft mit g++ 13.3, `-std=c++17 -Wall -Wextra -pedantic`, GoogleTest 1.14 und dem Kurs-Testrahmen:

- **52 Projekte** (48 Drills, 4 Probetestate), davon 51 mit Unit-Tests (C02 ist reine Papierarbeit),
  insgesamt **238 Tests** (198 in Drills, 40 in Probetestaten).
- Jede Musterlösung: übersetzt **ohne Warnungen**, alle Tests grün, **valgrind ohne Fehler**.
- Jeder Starter: übersetzt (oder absichtlich nicht, siehe oben) und besteht die Tests noch nicht.
- Probetestate zusätzlich per CMake (`cmake -S . -B build`) gebaut und getestet.
- Papiertraining: Jede Lösung wurde durch Übersetzen bzw. Ausführen des jeweiligen Programms ermittelt.
  Die Zugriffstabellen wurden Zeile für Zeile übersetzt.

Nachprüfen: `TOOLS/test.sh --alle --loesung --valgrind`

**Offene Punkte:** keine technischen. Hinweise:
- C02 ist eine reine Papieraufgabe.
- D02 und D06 haben je einen Test, der 8 bzw. 6 Vorhersagen einzeln meldet.
- Der Starter von B03 kann absichtlich abstürzen. Genau diesen Fehler sollen Sie finden.
