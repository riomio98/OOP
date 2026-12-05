# C03_upcast_funktionen – Funktionen über Basisklassen-Zeiger (Upcasting)

**Zeit:** ca. 10 Minuten  
**Thema:** Upcast (Skript 8.4)  
**Muster:** vector<const Basis*> mit abgeleiteten Objekten füllen, nur Basis-Schnittstelle nutzen  
**Aufgabenform:** 1 – Funktionen von Grund auf schreiben

## Ziel

Eine Funktion für die Basisklasse funktioniert automatisch für alle abgeleiteten Klassen (Upcast).
Rückgabe als Zeiger auf das gefundene Original statt einer Kopie.

## Aufgabe

`Fahrzeug`, `PKW` und `LKW` sind fertig (wie in B01). Implementieren Sie in `flotte.cpp` die vier
Funktionen aus `flotte.h`. Sie bekommen eine gemischte Flotte als `std::vector<const Fahrzeug*>`.

- `durchschnittsalter`: wirft bei leerer Flotte `std::runtime_error("flotte: leer")`
- `aeltestes`: Zeiger auf das älteste Fahrzeug (bei Gleichstand das erste), `nullptr` bei leerer Flotte
- `anzahl_ab_baujahr`: Baujahr `>=` Grenze
- `kennzeichen_liste`: Kennzeichen in Flottenreihenfolge

## Rahmen

- Ändern dürfen Sie: `flotte.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/C_Vererbung/C03_upcast_funktionen`).
