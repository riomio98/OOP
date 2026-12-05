# A02_anzahl_im_bereich – Anforderungen an den Template-Typ erfüllen

**Zeit:** ca. 12 Minuten  
**Thema:** Einschränkung der Datentypen (Skript 6.1.2)  
**Muster:** Template nur mit operator< formulieren; fehlenden Operator im eigenen Typ nachrüsten  
**Aufgabenform:** 11 – Methode anhand von Tests implementieren + Klasse ergänzen

## Ziel

Ein Template stellt Anforderungen an seinen Typ. Sie formulieren ein Template so, dass es mit
möglichst wenig auskommt, und rüsten dann einen eigenen Typ so aus, dass er die Anforderung erfüllt.

## Aufgabe

1. Implementieren Sie in `bereich.h`

   ```cpp
   template <typename T>
   std::size_t anzahl_im_bereich(const std::vector<T>& werte, const T& von, const T& bis);
   ```

   Gezählt werden alle `x` mit `von <= x <= bis` (beide Grenzen **inklusive**). Verwenden Sie
   dafür **ausschließlich `operator<`**, also kein `<=`, `>` und kein `==`. Ist `bis < von`, ist das
   Ergebnis 0.
2. Die Klasse `Uhrzeit` (gegeben) hat noch keinen Vergleich. Ergänzen Sie in `Uhrzeit.h`/`Uhrzeit.cpp`
   einen passenden `operator<`, damit die Tests mit `Uhrzeit` übersetzen. Früher am Tag gilt als kleiner.

## Rahmen

- Ändern dürfen Sie: `bereich.h`, `Uhrzeit.h`, `Uhrzeit.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/A_Templates/A02_anzahl_im_bereich`).

## Auf Papier

Bevor Sie programmieren: Schreiben Sie `von <= x` und `x <= bis` jeweils nur mit `<` und `!` auf.
