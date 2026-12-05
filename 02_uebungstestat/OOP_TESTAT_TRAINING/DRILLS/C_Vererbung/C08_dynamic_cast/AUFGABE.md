# C08_dynamic_cast – Sicherer Downcast mit dynamic_cast

**Zeit:** ca. 10 Minuten  
**Thema:** Downcast, dynamic_cast (Skript 8.4)  
**Muster:** dynamic_cast<Abgeleitet*>(basis) == nullptr prüfen  
**Aufgabenform:** 1 – Funktionen schreiben

## Ziel

Manchmal braucht man doch den konkreten Typ, etwa für die Hundeschule. `dynamic_cast` liefert
`nullptr`, wenn es nicht passt. Ein `static_cast` würde das nicht merken.

## Aufgabe

Implementieren Sie in `auswertung.cpp`:

- `Hund* als_hund(Haustier* tier)`: Hund oder `nullptr`
- `std::size_t anzahl_hunde(const std::vector<Haustier*>& tiere)`
- `std::vector<std::string> hundeschulen(const std::vector<Haustier*>& tiere)` in Reihenfolge
- `std::size_t anzahl_wohnungskatzen(const std::vector<Haustier*>& tiere)`

## Rahmen

- Ändern dürfen Sie: `auswertung.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/C_Vererbung/C08_dynamic_cast`).

## Auf Papier

Was würde `static_cast<Hund*>(zeiger_auf_katze)->hundeschule()` tun? Warum meldet der Compiler das
nicht?
