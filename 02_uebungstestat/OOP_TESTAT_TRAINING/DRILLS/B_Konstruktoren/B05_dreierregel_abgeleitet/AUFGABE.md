# B05_dreierregel_abgeleitet – Dreierregel in einer abgeleiteten Klasse

**Zeit:** ca. 15 Minuten  
**Thema:** Konstruktorverkettung + tiefe Kopie (Kap. 4 + Skript 8.3)  
**Muster:** Kopierkonstruktor ruft Basis{anderer}, operator= ruft Basis::operator=, Destruktor räumt nur Eigenes auf  
**Aufgabenform:** 9 – Konstruktor ergänzen + 1 – Methoden schreiben

## Ziel

Die Basisklasse verwaltet ihren Speicher schon korrekt. Die abgeleitete Klasse bringt eigenen
Freispeicher mit und muss beim Kopieren **beide** Teile richtig behandeln. Dieser Fehler passiert in
Testaten besonders oft.

## Aufgabe

`Puffer` ist fertig. Implementieren Sie in `Puffer.cpp` die mit `TODO` markierten Methoden von
`BeschrifteterPuffer`:

- Konstruktor: Beschriftung in eigenen Speicher kopieren (`new char[strlen + 1]`, `strcpy`)
- Kopierkonstruktor: Basisteil **und** Beschriftung tief kopieren
- Zuweisungsoperator: Selbstzuweisung beachten, Basisteil über `Puffer::operator=` kopieren
- Destruktor: nur die eigene Beschriftung freigeben
- `beschrifte(neu)`: alte Beschriftung ersetzen (ohne Leck)

## Rahmen

- Ändern dürfen Sie: `Puffer.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/B_Konstruktoren/B05_dreierregel_abgeleitet`).

## Auf Papier

Welche Werte hätte eine Kopie, wenn im Kopierkonstruktor `Puffer{anderer.groesse()}` statt
`Puffer{anderer}` stünde? Welcher Fehler entstünde ohne eigenen Kopierkonstruktor?
