# A06_paar_friend – Klassen-Template mit zwei Parametern und friend-Operator

**Zeit:** ca. 10 Minuten  
**Thema:** Templates mit mehreren Parametern, friend in Klassen-Templates (Skript 6.2.4)  
**Muster:** friend-Operator inline im Klassen-Template, Klassenname ohne <...> innerhalb  
**Aufgabenform:** 2 – Fehlende Zeilen ergänzen

## Ziel

Zwei Template-Parameter und ein `operator<<`, der als `friend` direkt in der Klasse steht (die einfache
Variante aus dem Skript).

## Aufgabe

Ergänzen Sie in `Paar.h` alle Stellen mit `// TODO`:

- Konstruktor mit Initialisierungsliste
- `mit_erstem(neu)` gibt ein **neues** Paar mit ausgetauschtem ersten Wert zurück (das Original bleibt)
- `operator==` als Methode (beide Werte gleich)
- `operator<<` als `friend` innerhalb der Klasse, Format: `(erstes, zweites)`
- freie Funktion `operator!=` über `==`

## Rahmen

- Ändern dürfen Sie: `Paar.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/A_Templates/A06_paar_friend`).
