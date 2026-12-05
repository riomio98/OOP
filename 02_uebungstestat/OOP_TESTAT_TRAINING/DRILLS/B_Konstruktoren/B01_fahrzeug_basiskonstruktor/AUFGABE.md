# B01_fahrzeug_basiskonstruktor – Basiskonstruktor aufrufen und Basismethode weiterverwenden

**Zeit:** ca. 10 Minuten  
**Thema:** Abgeleitete Klassen, Initialisierung (Skript 8.2/8.3)  
**Muster:** Basis{...} zuerst in der Initialisierungsliste, Basis::methode() in redefinierter Methode  
**Aufgabenform:** 9 – Konstruktor ergänzen

## Ziel

`Fahrzeug` hat keinen Standardkonstruktor. Abgeleitete Klassen müssen den passenden Basiskonstruktor
in der Initialisierungsliste aufrufen und dürfen `Fahrzeug::info()` mitbenutzen statt sie zu kopieren.

## Aufgabe

Implementieren Sie in `Fahrzeug.cpp` alle Methoden von `Fahrzeug`, `PKW` und `LKW` laut Kommentaren
in `Fahrzeug.h`. Die Prüfung des Baujahrs gehört nur in den `Fahrzeug`-Konstruktor und wirkt trotzdem
für PKW und LKW. `PKW::info()` und `LKW::info()` rufen `Fahrzeug::info()` auf.

## Rahmen

- Ändern dürfen Sie: `Fahrzeug.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/B_Konstruktoren/B01_fahrzeug_basiskonstruktor`).

## Auf Papier

Test `B01_5` erwartet, dass `f.info()` über eine `const Fahrzeug&` die *Fahrzeug*-Version liefert,
obwohl dahinter ein PKW steckt. Begründen Sie das mit einem Satz (Stichwort frühes Binden).
