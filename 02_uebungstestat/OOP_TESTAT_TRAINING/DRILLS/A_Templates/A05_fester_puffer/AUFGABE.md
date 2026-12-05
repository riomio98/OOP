# A05_fester_puffer – Klassen-Template mit Nicht-Typ-Parameter

**Zeit:** ca. 15 Minuten  
**Thema:** Klassen-Templates, Wert-Parameter (Skript 6.2.1, CommonVector)  
**Muster:** template<typename T, std::size_t N>, Grenzprüfung, const/non-const operator[]  
**Aufgabenform:** 1 – Methoden von Grund auf schreiben

## Ziel

Wie `CommonVector<T, len>` aus der Vorlesung, aber die Größe zählt mit: Der Puffer hat `N` Plätze,
belegt sind `size()` davon. Hier liegen die Elemente direkt im Objekt (kein `new`).

## Aufgabe

Vervollständigen Sie die Methoden von `FesterPuffer<T, N>` in `FesterPuffer.h` (innerhalb der Klasse
ist erlaubt):

| Methode | Verhalten |
|---|---|
| Konstruktor | leer |
| `size()` / `capacity()` | belegte Plätze / `N` |
| `ist_voll()` | `size() == N` |
| `push_back(x)` | hinten anfügen; wenn voll: `std::runtime_error("FesterPuffer: voll")` |
| `entferne_letztes()` | letztes entfernen; wenn leer: `std::runtime_error("FesterPuffer: leer")` |
| `operator[](i)` (2×) | Element `i`; bei `i >= size()`: `std::runtime_error("FesterPuffer: Index ungueltig")` |

## Rahmen

- Ändern dürfen Sie: `FesterPuffer.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert bereits, die Tests schlagen aber noch fehl.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/A_Templates/A05_fester_puffer`).

## Auf Papier

Warum braucht `FesterPuffer` keinen eigenen Kopierkonstruktor, obwohl `Sequence` einen braucht?
Warum sind `FesterPuffer<int, 3>` und `FesterPuffer<int, 4>` verschiedene Typen?
