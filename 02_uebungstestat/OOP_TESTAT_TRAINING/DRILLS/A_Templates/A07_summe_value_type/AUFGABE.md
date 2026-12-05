# A07_summe_value_type – Funktions-Template über Container mit value_type

**Zeit:** ca. 10 Minuten  
**Thema:** Typen in Klassen-Templates exportieren (Skript 7.4, show/showusing)  
**Muster:** template<typename Container>, typename Container::value_type, Typ im Klassen-Template exportieren  
**Aufgabenform:** 1 – Funktion schreiben + 4 – Header ergänzen

## Ziel

Eine Funktion, die mit `std::vector` **und** eigenen Containern funktioniert. Dafür muss der eigene
Container seinen Elementtyp exportieren.

## Aufgabe

1. Schreiben Sie in `summe.h`

   ```cpp
   template <typename Container>
   typename Container::value_type summe(const Container& behaelter);
   ```

   Sie startet mit einem wertinitialisierten Element (`{}`) und addiert mit `+=` alle Elemente
   (Zugriff über `size()` und `operator[]`).
2. Schreiben Sie `double mittelwert(const Container&)` (ebenfalls Template), die bei leerem Container
   `std::runtime_error("mittelwert: leer")` wirft.
3. Die Klasse `Reihe<T>` in `Reihe.h` exportiert ihren Elementtyp noch nicht. Ergänzen Sie das.

## Rahmen

- Ändern dürfen Sie: `summe.h`, `Reihe.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/A_Templates/A07_summe_value_type`).

## Auf Papier

Warum steht vor `Container::value_type` das Wort `typename`? Was ergibt `summe` für eine
`Reihe<std::string>` mit "a", "b", "c"?
