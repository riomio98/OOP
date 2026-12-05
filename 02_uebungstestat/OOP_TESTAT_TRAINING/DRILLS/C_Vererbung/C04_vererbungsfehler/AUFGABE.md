# C04_vererbungsfehler – Vererbungsfehler korrigieren

**Zeit:** ca. 12 Minuten  
**Thema:** Abgeleitete Klassen, Zugriff, Polymorphie (Skript 8.2–8.4)  
**Muster:** public vergessen, Basiskonstruktor fehlt, private der Basis, Slicing  
**Aufgabenform:** 3 – Fehlerhaften Code reparieren

## Ziel

Vier typische Fehler beim Ableiten: drei davon meldet der Compiler, einer zeigt sich erst als falsches
Ergebnis.

## Aufgabe

In `Mitarbeiter.h` und `Mitarbeiter.cpp` stecken **vier Fehler**. Die Absicht steht in den Kommentaren
und in den Tests. Reparieren Sie alle vier, ohne die Tests zu ändern. Gehen Sie die
Compilermeldungen von oben nach unten durch.

## Rahmen

- Ändern dürfen Sie: `Mitarbeiter.h`, `Mitarbeiter.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/C_Vererbung/C04_vererbungsfehler`).

## Auf Papier

Notieren Sie zu jedem Fehler: Was meldet der Compiler (oder was passiert zur Laufzeit), und warum?
