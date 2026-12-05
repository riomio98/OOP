# B04_konto_protected – Geerbte (protected) Attribute sinnvoll nutzen

**Zeit:** ca. 12 Minuten  
**Thema:** Zugriffskontrolle protected (Skript 8.3)  
**Muster:** protected-Attribut in abgeleiteter Klasse benutzen, Basismethode in Redefinition aufrufen  
**Aufgabenform:** 1 – Methoden schreiben

## Ziel

`protected` heißt: Abgeleitete Klassen dürfen direkt zugreifen, von außen niemand. Sie nutzen das
bewusst und rufen in einer redefinierten Methode die Basisversion auf, statt Logik zu kopieren.

## Aufgabe

Implementieren Sie `Konto.cpp` nach den Kommentaren in `Konto.h`:

- `Konto`: `einzahlen` wirft bei Betrag `<= 0` `std::runtime_error("Konto: Betrag ungueltig")`.
  `abheben` gibt `false` zurück (und ändert nichts), wenn der Betrag ungültig ist oder der Saldo
  negativ würde.
- `Girokonto::abheben_mit_dispo`: Der Saldo darf bis `-dispo` sinken.
- `Sparkonto::abheben`: höchstens 2000 pro Abhebung, sonst gilt die Regel von `Konto::abheben`
  (aufrufen, nicht kopieren!).
- `Sparkonto::verzinse`: Zinsen nur auf positiven Saldo.

## Rahmen

- Ändern dürfen Sie: `Konto.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/B_Konstruktoren/B04_konto_protected`).
