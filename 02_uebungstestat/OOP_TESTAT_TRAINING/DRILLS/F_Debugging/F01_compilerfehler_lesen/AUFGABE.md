# F01_compilerfehler_lesen – Compilerfehler aus Meldungen lokalisieren

**Zeit:** ca. 10 Minuten  
**Thema:** Templates und abstrakte Klassen: typische Fehlermeldungen (Skript 6.2.2, 7.4, 8.5)  
**Muster:** Erste Meldung zuerst; Datei:Zeile lesen; typische Template-/Vererbungs-Meldungen wiedererkennen  
**Aufgabenform:** 3 – Fehlerhaften Code reparieren (nach Compilermeldungen)

## Ziel

Im Testat ohne Hilfe: Sie sehen eine lange g++-Ausgabe und müssen die eigentliche Ursache finden.
Fünf Meldungstypen kommen bei Templates und Vererbung immer wieder.

## Aufgabe

Das Projekt übersetzt nicht. Unten stehen die (gekürzten) Originalmeldungen von g++. Ordnen Sie jede
Meldung einer Ursache zu und reparieren Sie `Box.h` und `Kreis.h`. Arbeiten Sie die Meldungen von
oben nach unten ab und übersetzen Sie nach jeder Reparatur neu.

```
Box.h:18:10: error: ‘template<class T> class Box’ used without template arguments
Box.h:18:24: error: non-member function ‘const T& inhalt()’ cannot have cv-qualifier
Box.h:19:12: error: ‘_inhalt’ was not declared in this scope; did you mean ‘inhalt’?
Box.h:29:1: error: need ‘typename’ before ‘Behaelter::value_type’ because ‘Behaelter’ is a dependent scope
Kreis.h:18:12: error: ‘double Kreis::flache() const’ marked ‘override’, but does not override
Kreis.h:27:28: error: passing ‘const Kreis’ as ‘this’ argument discards qualifiers [-fpermissive]
test_compiler.cpp:10:26: error: ‘inhalt_von’ was not declared in this scope; did you mean ‘inhalt’?
test_compiler.cpp:16:11: error: cannot declare variable ‘k’ to be of abstract type ‘Kreis’
```

## Rahmen

- Ändern dürfen Sie: `Box.h`, `Kreis.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/F_Debugging/F01_compilerfehler_lesen`).

## Auf Papier

Schreiben Sie für jede Meldung **einen** Merksatz in Ihr Fehlerbuch, zum Beispiel:
„`class Box used without template arguments` → bei Methoden außerhalb der Klasse fehlt `Box<T>::`“.
