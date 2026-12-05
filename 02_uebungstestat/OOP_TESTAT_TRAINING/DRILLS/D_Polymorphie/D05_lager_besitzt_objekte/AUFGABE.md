# D05_lager_besitzt_objekte – Polymorphe Objekte besitzen und verwalten

**Zeit:** ca. 18 Minuten  
**Thema:** Polymorphie + dynamischer Speicher (Skript 8.4/8.5, Kap. 4)  
**Muster:** vector<Basis*> mit Besitz: Destruktor löscht alles, Kopie verbieten, entfernen = delete + erase  
**Aufgabenform:** 1 – Methoden schreiben + 11 – anhand von Tests

## Ziel

Testat-typisch: Eine Verwaltungsklasse hält polymorphe Objekte im Freispeicher und ist für deren
Freigabe verantwortlich. Der Testrahmen prüft, dass nichts verloren geht.

## Aufgabe

`Artikel` und die drei Unterklassen sind teilweise fertig. Erledigen Sie:

1. `Artikel::brutto()` = netto · (1 + `mwst_satz()`); `mwst_satz()` ist rein virtuell
   (`Lebensmittel` und `Buch` 7 %, `Elektronik` 19 %). `Elektronik::brutto()` addiert zusätzlich 2 €
   Entsorgungspauschale (Basisberechnung mitbenutzen!).
2. `Lager` übernimmt mit `aufnehmen(Artikel*)` den Besitz des Objekts:
   - `gesamtwert_brutto()`, `anzahl()`
   - `teuerster()`: höchster Bruttopreis, `nullptr` bei leerem Lager
   - `entferne(name)`: ersten Artikel mit diesem Namen löschen; `true`, wenn einer gefunden wurde
   - Destruktor gibt alle Artikel frei. Kopieren und Zuweisen sind verboten (`= delete`, schon im Header).

## Rahmen

- Ändern dürfen Sie: `Lager.h`, `Lager.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/D_Polymorphie/D05_lager_besitzt_objekte`).
