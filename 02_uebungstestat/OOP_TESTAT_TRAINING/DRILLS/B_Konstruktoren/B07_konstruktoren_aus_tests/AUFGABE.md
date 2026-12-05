# B07_konstruktoren_aus_tests – Klassen samt Konstruktoren aus Tests ableiten

**Zeit:** ca. 18 Minuten  
**Thema:** Konstruktoren, explicit, Vorgabewerte (Kap. 3) in einer Hierarchie (Skript 8.2)  
**Muster:** Signaturen aus Aufrufen lesen: Vorgabewerte, explicit, const, Rückgabetypen, Basis-Konstruktor  
**Aufgabenform:** 5 – Schnittstelle aus Tests ableiten

## Ziel

Im Testat sagt Ihnen manchmal nur der Test, was eine Klasse können muss. Sie lesen die Schnittstelle
aus den Aufrufen und `static_assert`s heraus.

## Aufgabe

Es gibt nur `test_termin.cpp`. Schreiben Sie `Termin.h` und `Termin.cpp` mit zwei Klassen, sodass alle
Tests übersetzen und grün werden:

- `Zeitpunkt`: Stunde/Minute mit Prüfung (`std::runtime_error("Zeitpunkt: ungueltig")`), `text()` im
  Format `"07:05"`, `plus_minuten(n)` rechnet über Mitternacht hinweg (24-Stunden-Uhr).
- `Termin` ist ein `Zeitpunkt` mit Titel und Dauer. `ende()` und `text()` sehen Sie im Test.

Lesen Sie zuerst **alle** Tests und schreiben Sie die Klassendeklarationen auf Papier.

## Rahmen

- Ändern dürfen Sie: `Termin.h`, `Termin.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/B_Konstruktoren/B07_konstruktoren_aus_tests`).
