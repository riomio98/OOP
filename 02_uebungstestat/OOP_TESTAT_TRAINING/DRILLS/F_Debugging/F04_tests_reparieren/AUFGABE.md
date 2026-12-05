# F04_tests_reparieren – Fehlschlagende Unit-Tests auswerten und Code reparieren

**Zeit:** ca. 12 Minuten  
**Thema:** Klassen-Template, Grenzfälle, Index-Fehler  
**Muster:** gtest-Meldung lesen (Expected/Which is), Hypothese aufstellen, mit kleinem Beispiel nachrechnen  
**Aufgabenform:** 3 – Code reparieren, bis ein fehlschlagender Test grün wird

## Ziel

Der Code übersetzt, aber Tests sind rot, und einer reißt sogar den ganzen Testlauf mit. Sie gehen
systematisch vor: Testname, erwarteter und tatsächlicher Wert, dann die Ursache im Code.

## Aufgabe

In `Statistik.h` sind vier Methoden fehlerhaft (`minimum`, `median`, `anzahl_ueber`, `letzter`). Die
Tests sind korrekt.

1. Lassen Sie die Tests laufen. Bricht der Lauf ab, starten Sie die Tests einzeln:
   `./test --gtest_filter=*F04_1*`
2. Notieren Sie für jeden roten Test: erwartet / tatsächlich / vermutete Ursache.
3. Reparieren Sie die vier Methoden.

## Rahmen

- Ändern dürfen Sie: `Statistik.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/F_Debugging/F04_tests_reparieren`).
