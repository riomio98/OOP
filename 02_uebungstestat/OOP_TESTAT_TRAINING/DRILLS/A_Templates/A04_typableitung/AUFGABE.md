# A04_typableitung – Typableitung und Typkonflikte

**Zeit:** ca. 10 Minuten  
**Thema:** Funktions-Templates mit einem/zwei Parametern (Skript 6.1.1)  
**Muster:** Deduktion: jeder Aufruf legt T fest; Konflikt -> explizit <Typ> oder passende Argumente  
**Aufgabenform:** 3 – Fehlerhaften Code reparieren + 6 – Ergebnis bestimmen

## Ziel

Sie erkennen, welcher Typ für `T` abgeleitet wird, und lösen Konflikte, bei denen der Compiler sich
nicht entscheiden kann.

## Aufgabe

In `vorlagen.h` stehen zwei fertige Templates (nicht ändern). In `aufrufe.cpp` sind vier Funktionen, deren
Aufrufe nicht übersetzen oder das falsche Ergebnis liefern. Ändern Sie **nur die Aufrufe** in
`aufrufe.cpp` (nicht die Templates), bis alle Tests grün sind. Die gewünschten Ergebnisse stehen als
Kommentar an jeder Funktion.

## Rahmen

- Ändern dürfen Sie: `aufrufe.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/A_Templates/A04_typableitung`).

## Auf Papier

Notieren Sie für jeden Aufruf in `aufrufe.cpp` (Originalversion), welcher Typ für `T` (und `W`)
abgeleitet wird oder warum der Aufruf scheitert. Erst danach reparieren.
