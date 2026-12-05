# C07_neue_klasse_elektroauto – Bestehende Hierarchie um eine Klasse erweitern

**Zeit:** ca. 12 Minuten  
**Thema:** Abgeleitete Klassen über mehrere Ebenen (Skript 8.1–8.3)  
**Muster:** dritte Ebene: Konstruktorkette über zwei Stufen, Elternmethode erweitern  
**Aufgabenform:** 12 – Programm um neue Klasse erweitern

## Ziel

Sie erweitern eine fertige Hierarchie, ohne vorhandenen Code anzufassen. Die neue Klasse steht in
einer dritten Ebene und baut auf `PKW` auf.

## Aufgabe

`Fahrzeug`, `PKW`, `LKW` sind fertig (nicht ändern). Legen Sie in `Elektroauto.h/.cpp` die Klasse
`Elektroauto` an. Ein Elektroauto ist ein PKW mit Akkukapazität (kWh) und Reichweite (km).

- Konstruktor: `Elektroauto(kennzeichen, baujahr, sitze, akku_kwh, reichweite_km)`
- `verbrauch_kwh_pro_100km()` = Akku / Reichweite · 100
- `laden_noetig(geplante_km)`: true, wenn die Strecke **größer** als die Reichweite ist
- `info()`: `PKW::info()` + `", elektrisch, 450 km"`

## Rahmen

- Ändern dürfen Sie: `Elektroauto.h`, `Elektroauto.cpp`
- `test_*.cpp`, `alltest.h` und `gtest_main.cpp` nicht ändern.
- Der Startercode kompiliert **absichtlich noch nicht** – das gehört zur Aufgabe.
- Überprüfbar: alle Tests grün, keine Speicherfehler (`TOOLS/test.sh DRILLS/C_Vererbung/C07_neue_klasse_elektroauto`).
