# A08_intstapel_zu_template – Konkrete Klasse in ein Klassen-Template umbauen

**Zeit:** ca. 15 Minuten  
**Thema:** Klassen-Templates (Skript 6.2: erst konkret, dann generisch)  
**Muster:** int durch T ersetzen, alles in den Header, Dreierregel übernehmen, Anforderungen an T prüfen  
**Aufgabenform:** 12 – Bestehendes Programm erweitern (Umbau)

## Ziel

Das Skript empfiehlt: erst eine Klasse mit konkretem Typ, dann daraus das Template. Genau diesen
Schritt üben Sie.

## Aufgabe

`IntStapel.h/.cpp` ist ein fertiger, funktionierender Stapel für `int` (feste Kapazität, Dreierregel).
Erstellen Sie daraus in `Stapel.h` das Klassen-Template `Stapel<T>` mit derselben Schnittstelle und
denselben Fehlermeldungen (`"Stapel: voll"`, `"Stapel: leer"`). Alles gehört in den Header.
`IntStapel` bleibt unverändert.

## Rahmen

- Ändern dürfen Sie: `Stapel.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/A_Templates/A08_intstapel_zu_template`).
