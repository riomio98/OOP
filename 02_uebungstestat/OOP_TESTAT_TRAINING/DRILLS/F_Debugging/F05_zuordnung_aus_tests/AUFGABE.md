# F05_zuordnung_aus_tests – Klassen-Template komplett aus Tests ableiten

**Zeit:** ca. 18 Minuten  
**Thema:** Klassen-Templates mit zwei Parametern (Skript 6.2), Container (Kap. 7)  
**Muster:** Aus Aufrufen Signaturen ableiten (Rückgabetyp, const, Referenz), Datenhaltung selbst wählen  
**Aufgabenform:** 5 – Schnittstelle aus Tests ableiten

## Ziel

Die anspruchsvollste Testat-Form: Es gibt nur Tests. Daraus leiten Sie ein Klassen-Template mit zwei
Parametern ab (eine kleine eigene „Map“).

## Aufgabe

Schreiben Sie `Zuordnung.h` mit dem Klassen-Template `Zuordnung<K, V>` (Schlüssel → Wert), sodass
`test_zuordnung.cpp` übersetzt und grün ist. Halten Sie die Daten in zwei `std::vector`
(Schlüssel und Werte an gleichem Index) oder einem `std::vector` aus einem kleinen `struct`.

Lesen Sie zuerst alle Tests und notieren Sie auf Papier für jede Methode: Name, Parameter,
Rückgabetyp, `const` ja/nein, Fehlerfall.

## Rahmen

- Ändern dürfen Sie: `Zuordnung.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/F_Debugging/F05_zuordnung_aus_tests`).
