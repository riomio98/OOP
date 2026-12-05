# D04_override_fehler – Redefinitionen, die nichts überschreiben

**Zeit:** ca. 10 Minuten  
**Thema:** virtual und override (Skript 8.4)  
**Muster:** Signatur exakt gleich (inkl. const und Parametertyp), override erzwingt die Prüfung  
**Aufgabenform:** 3 – Fehlerhaften Code reparieren

## Ziel

Eine falsch geschriebene Redefinition ist eine neue Methode und überschreibt nichts. Über den
Basiszeiger wird dann still die Basisversion gerufen. `override` macht daraus einen Compilerfehler.

## Aufgabe

`Thermometer` soll alle drei virtuellen Methoden von `Sensor` überschreiben, tut es aber nicht. Die
Tests über den Basiszeiger schlagen fehl. Reparieren Sie `Thermometer` in `Sensoren.h/.cpp`:

1. Schreiben Sie zuerst `override` an alle drei Methoden und lesen Sie die Compilermeldungen.
2. Korrigieren Sie dann die Signaturen. `Sensor` bleibt unverändert.

## Rahmen

- Ändern dürfen Sie: `Sensoren.h`, `Sensoren.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/D_Polymorphie/D04_override_fehler`).
