# C02 – Lösung (jede Zeile einzeln mit g++ geprüft)

| Nr. | Ergebnis | Grund |
|---|---|---|
| 1 | zulässig | eigene Klasse darf auf eigenes `private` zugreifen |
| 2 | zulässig | `public` der Basis bleibt bei `public`-Ableitung sichtbar |
| 3 | zulässig | `protected` ist in abgeleiteten Klassen sichtbar |
| 4 | **unzulässig** | `private` der Basis ist in abgeleiteten Klassen nie zugreifbar |
| 5 | zulässig | innerhalb der Klasse gilt die Sichtbarkeit der Basis (`public`/`protected`) |
| 6 | **unzulässig** | durch `private`-Ableitung ist `oeffentlich` in `PrivatAbgeleitet` privat → für Enkel unsichtbar |
| 7 | **unzulässig** | `protected` ist nur für abgeleitete Klassen sichtbar, `Fremd` ist keine |
| 8 | zulässig | `public` bleibt `public` |
| 9 | **unzulässig** | `protected` ist von außen nicht zugreifbar |
| 10 | **unzulässig** | bei `private`-Ableitung wird `public` der Basis zu `private` |
| 11 | zulässig | Upcast bei `public`-Ableitung ist implizit erlaubt |
| 12 | **unzulässig** | Basis ist bei `private`-Ableitung von außen nicht zugreifbar → kein Upcast |
| 13 | zulässig | `g()` ist `public` in `PrivatAbgeleitet` |

Merksatz: **Was die Basis `private` hat, sieht keiner außer ihr selbst. Die Art der Ableitung kann
Sichtbarkeit nur einschränken, nie erweitern.**
