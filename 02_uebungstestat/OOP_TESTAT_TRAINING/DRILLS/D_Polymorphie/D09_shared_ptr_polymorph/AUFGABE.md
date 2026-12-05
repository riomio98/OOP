# D09_shared_ptr_polymorph – Polymorphie mit shared_ptr und dynamic_pointer_cast

**Zeit:** ca. 12 Minuten  
**Thema:** Polymorphie mit shared_ptr (Skript 8.4 Ende, Kap. 5.5)  
**Muster:** vector<shared_ptr<Basis>>, make_shared<Abgeleitet>, dynamic_pointer_cast  
**Aufgabenform:** 1 – Funktionen schreiben

## Ziel

Das Skript zeigt am Ende von 8.4 polymorphe Objekte in `shared_ptr`. Kein `delete`, und trotzdem
wird alles freigegeben.

## Aufgabe

Implementieren Sie in `Personal.cpp`:

- die Gehälter: `Mitarbeiter` = Grundgehalt, `Manager` = Grundgehalt + Bonus,
  `Praktikant` = fest 900 (unabhängig vom Grundgehalt)
- `lohnsumme(team)`
- `anzahl_manager(team)` mit `std::dynamic_pointer_cast`
- `bestbezahlt(team)`: der `shared_ptr` mit dem höchsten Gehalt (bei leerem Team ein leerer Zeiger)

## Rahmen

- Ändern dürfen Sie: `Personal.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/D_Polymorphie/D09_shared_ptr_polymorph`).
