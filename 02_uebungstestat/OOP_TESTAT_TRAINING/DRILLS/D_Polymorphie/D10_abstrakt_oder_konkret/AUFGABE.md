# D10_abstrakt_oder_konkret – Abstrakte und konkrete Klassen richtig festlegen

**Zeit:** ca. 8 Minuten  
**Thema:** Abstrakte Klassen (Skript 8.5)  
**Muster:** Eine Klasse bleibt abstrakt, solange nicht alle rein virtuellen Methoden überschrieben sind  
**Aufgabenform:** 7 – Entscheiden, ob Code kompiliert + 3 – Reparieren

## Ziel

Wann ist eine Klasse abstrakt? Die `static_assert`s im Test prüfen das schon beim Übersetzen.

## Aufgabe

Laut Entwurf gilt:

- `Geraet` legt nur die Schnittstelle fest: `name()` und `leistung_watt()` sind rein virtuell.
- `Leuchte` legt nur `name()` fest (`"Leuchte"`) und bleibt damit abstrakt.
- `LEDLeuchte` ergänzt `leistung_watt()` (9 W) und ist konkret.
- `Heizung` legt beides fest (`"Heizung"`, 2000 W) und ist konkret.

Der Starter in `Geraete.h` hält sich nicht daran, die `static_assert`s schlagen fehl. Bringen Sie den
Header in Ordnung.

## Rahmen

- Ändern dürfen Sie: `Geraete.h`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/D_Polymorphie/D10_abstrakt_oder_konkret`).

## Auf Papier

Welche der folgenden Zeilen übersetzen nach Ihrer Korrektur? `Geraet g;` `Leuchte l;`
`LEDLeuchte led;` `Geraet* p = new Heizung;` `Leuchte* q = &led;`
