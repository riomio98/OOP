# F06_transfer_spielfeld – Transfer: Raster-Template und polymorphe Figuren

**Zeit:** ca. 25 Minuten  
**Thema:** Klassen-Templates + abstrakte Klassen kombiniert (Kap. 6–8)  
**Muster:** 2D-Index y*BREITE+x im 1D-Feld, Nicht-Typ-Parameter, abstrakte Figur, Spielfeld nutzt beides  
**Aufgabenform:** 12 – Programm um Klassen erweitern + 2 – Code vervollständigen

## Ziel

Eine Mini-Testataufgabe, die Templates, Polymorphie und Indexrechnung verbindet. Planen Sie zuerst:
Welche Klasse macht was? Erst danach programmieren.

## Aufgabe

1. **`Raster.h`**: `Raster<T, BREITE, HOEHE>` speichert `BREITE·HOEHE` Zellen in **einem** Feld.
   `feld(x, y)` (const und nicht-const) liefert die Zelle, bei `x`/`y` außerhalb
   `std::runtime_error("Raster: ausserhalb")`. `innerhalb(x, y)` prüft nur.
2. **`Figuren.cpp`**: Implementieren Sie `Turm` (beliebig weit gerade), `Springer` (L-Form 1/2) und
   `Koenig` (ein Feld in jede Richtung). Ein Zug mit `dx == 0 && dy == 0` ist nie erlaubt. Symbole:
   `T`, `S`, `K`.
3. **`Spielfeld.cpp`**: `setze`, `bewege`, `symbol_an`, `zeile_als_text`, siehe Kommentare im Header.
   Hindernisse auf dem Weg ignorieren wir.

## Rahmen

- Ändern dürfen Sie: `Raster.h`, `Figuren.cpp`, `Spielfeld.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/F_Debugging/F06_transfer_spielfeld`).

## Auf Papier

Zeichnen Sie ein 4×3-Raster und schreiben Sie in jede Zelle den 1D-Index. Prüfen Sie Ihre Formel an
(0, 0), (3, 0), (0, 1) und (3, 2).
