# A03_intervall – Methoden eines Klassen-Templates außerhalb der Klasse definieren

**Zeit:** ca. 12 Minuten  
**Thema:** Klassen-Templates: Implementierung von Methoden (Skript 6.2.2)  
**Muster:** template-Kopf + Klasse<T>:: vor jeder Methode, <T> beim Rückgabetyp  
**Aufgabenform:** 4 – Vorhandenen Header ergänzen

## Ziel

Die Syntax für Methoden außerhalb eines Klassen-Templates soll automatisch sitzen:
Template-Kopf, `Klasse<T>::`, `<T>` beim Rückgabetyp, `const` hinten.

## Aufgabe

In `Intervall.h` ist das Klassen-Template `Intervall<T>` **deklariert**. Definieren Sie unterhalb der
Klasse (im selben Header) alle Methoden **außerhalb** der Klassendefinition:

- Konstruktor `Intervall(const T& von, const T& bis)`: wirft `std::runtime_error("Intervall: bis < von")`,
  wenn `bis < von`.
- `von()`, `bis()`
- `enthaelt(x)`: `von <= x <= bis`
- `ueberlappt(anderes)`: true, wenn es mindestens einen gemeinsamen Wert gibt (Randpunkt zählt)
- `huelle(anderes)`: kleinstes Intervall, das beide enthält
- `laenge()`: `bis - von`

Das Projekt **linkt erst**, wenn alle Methoden definiert sind.

## Rahmen

- Ändern dürfen Sie: `Intervall.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/A_Templates/A03_intervall`).

## Auf Papier

Warum übersetzt der Test `A03_6`, obwohl `std::string` keinen Operator `-` hat und `laenge()` damit
nicht funktionieren kann? (Stichwort: Wann wird eine Methode eines Klassen-Templates generiert?)
