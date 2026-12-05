# E08_stapel_upn – Stapel über Delegation und UPN-Rechner

**Zeit:** ca. 18 Minuten  
**Thema:** Stack über Sequence (Blatt 7 A3), Anwendung eines Containers  
**Muster:** Stapel hat eine Reihe (Delegation); Anwendung: Operanden pushen, bei Operator zwei poppen (Reihenfolge!)  
**Aufgabenform:** 12 – Programm erweitern + 1 – Funktion schreiben

## Ziel

Wie beim Klammercheck aus Blatt 7: Erst einen Stapel auf eine vorhandene Liste setzen, dann ein
kleines Problem damit lösen.

## Aufgabe

1. Implementieren Sie in `Stapel.h` das Klassen-Template `Stapel<T>` **mit einer privaten `Reihe<T>`**
   (fertig in `Reihe.h`): `push`, `pop`, `top`, `size`, `is_empty`; leer → `std::runtime_error("Stapel: leer")`.
2. Implementieren Sie in `upn.cpp` `double berechne_upn(const std::string& ausdruck)` für die
   umgekehrte polnische Notation. Tokens sind durch Leerzeichen getrennt, erlaubt sind Zahlen und
   `+ - * /`. Beispiel: `"5 1 2 + 4 * + 3 -"` ergibt 14.
   - zu wenige Operanden, übrig gebliebene Werte, unbekanntes Token →
     `std::runtime_error("UPN: ungueltig")`
   - Division durch 0 → `std::runtime_error("UPN: Division durch 0")`

## Rahmen

- Ändern dürfen Sie: `Stapel.h`, `upn.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/E_Datenstrukturen/E08_stapel_upn`).

## Auf Papier

Spurtabelle für `"5 1 2 + 4 * + 3 -"`: Spalte Token, Spalte Stapelinhalt (unten → oben).
Achtung bei `-` und `/`: Welcher der beiden gepoppten Werte ist der linke Operand?

## Hinweis

Tokens zerlegen: `std::istringstream eingabe{ausdruck}; std::string token; while (eingabe >> token) {...}`.
Zahl umwandeln: `std::stod(token)` wirft `std::invalid_argument`, wenn das Token keine Zahl ist.
