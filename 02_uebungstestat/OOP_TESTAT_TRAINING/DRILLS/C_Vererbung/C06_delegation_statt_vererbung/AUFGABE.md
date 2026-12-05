# C06_delegation_statt_vererbung – Liskov prüfen: Delegation statt Vererbung

**Zeit:** ca. 12 Minuten  
**Thema:** Kritik an der Vererbung, LSP (Skript 8.6), Stack über Sequence (Blatt 7 A3)  
**Muster:** Ist-ein falsch -> Hat-ein: private Instanzvariable statt Basisklasse, Aufrufe weiterleiten  
**Aufgabenform:** 8 – Passende Klassenhierarchie wählen + 3 – Reparieren

## Ziel

Das Skript zeigt: Ein Stapel ist **keine** Liste, er soll ja gerade weniger können. Sie bauen eine
falsche Vererbung zur Delegation um.

## Aufgabe

`Stapel<T>` erbt in `Stapel.h` öffentlich von `Liste<T>`. Damit kann jeder `insert(0, …)` auf einem
Stapel aufrufen und die Stapeldisziplin umgehen. Bauen Sie `Stapel<T>` so um, dass er eine **private
Instanzvariable** `Liste<T>` hat und nur `push`, `pop`, `top`, `size` und `is_empty` anbietet.
`pop`/`top` auf leerem Stapel: `std::runtime_error("Stapel: leer")`.

## Rahmen

- Ändern dürfen Sie: `Stapel.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/C_Vererbung/C06_delegation_statt_vererbung`).

## Auf Papier

Formulieren Sie das Liskov'sche Substitutionsprinzip in einem Satz und zeigen Sie mit einer Funktion
`void f(Liste<int>& l)`, warum die Vererbungsvariante es verletzt.
