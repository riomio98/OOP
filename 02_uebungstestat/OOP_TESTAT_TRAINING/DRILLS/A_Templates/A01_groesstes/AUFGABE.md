# A01_groesstes – Funktions-Template groesstes() mit C-String-Überladung

**Zeit:** ca. 12 Minuten  
**Thema:** Funktions-Templates (Skript 6.1.1/6.1.2, Blatt 6 A1)  
**Muster:** Funktions-Template über ein Feld, Überladen für const char*  
**Aufgabenform:** 1 – Funktion von Grund auf schreiben

## Ziel

Sie schreiben ein Funktions-Template, das in einem Feld das größte Element sucht, wie `find` aus der
Vorlesung. Für C-Strings reicht `<` nicht: Es würde nur Adressen vergleichen.

## Aufgabe

Implementieren Sie in `groesstes.h` das Funktions-Template

```cpp
template <typename T>
std::size_t groesstes(const T* feld, std::size_t anzahl);
```

Es gibt den **Index** des größten Elements zurück. Bei mehreren gleich großen Elementen gilt das
**erste**. Bei `anzahl == 0` wird `std::runtime_error("groesstes: leeres Feld")` geworfen.
Vom Typ `T` dürfen Sie nur `operator<` verlangen.

Implementieren Sie in `groesstes.cpp` zusätzlich eine normale Funktion (Überladung)
`std::size_t groesstes(const char* const* woerter, std::size_t anzahl);`, die alphabetisch mit
`std::strcmp` vergleicht. Sonst gilt dasselbe Verhalten.

## Rahmen

- Ändern dürfen Sie: `groesstes.h`, `groesstes.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/A_Templates/A01_groesstes`).
