# Lernplan bis zum Testat am 10.12.2026

Richtwerte gelten für jemanden, der das Muster schon kann. Rechnen Sie beim ersten Mal ruhig mit dem
1,5-fachen. Pro Tag sind etwa **1,5 bis 2,5 Stunden** eingeplant, daneben bleibt Zeit für andere Fächer.
**Kernpfad** = unbedingt, *Zusatz* = wenn Zeit ist oder wenn ein Muster rot war.

## Ablauf einer Lerneinheit

1. **Aktivieren (5 min):** eine kleine Papieraufgabe oder ein schneller Drill zum Thema.
2. **Drills (40–70 min):** mehrere zusammenhängende Drills. Erst das Muster auf Papier zerlegen
   (Signaturen, Grenzen, Sonderfälle), dann tippen, dann testen.
3. **Transfer:** ein Drill, der Themen mischt (C01, D05, F05, F06).
4. **Probetestat unter Zeitdruck:** Wecker auf 90 Minuten, keine Lösungen, keine KI.
5. **Auswertung (15–20 min):** rote Tests in `FORTSCHRITT.md` eintragen, Muster benennen.
6. **Gezielt wiederholen:** am nächsten oder übernächsten Tag nur die rot markierten Muster.

## Plan

| Tag | Schwerpunkt | Kernpfad | Zusatz |
|---|---|---|---|
| Mo 30.11. | Einrichten, Aktivieren | README lesen, `TOOLS/test.sh` mit A01 ausprobieren, A01 lösen; Papier: Codeanalyse P-C1 bis P-C6 | A04 |
| Di 01.12. | Funktions- und Klassen-Templates | A02, A03, A05, A09 | A06 |
| Mi 02.12. | Templates → Container | A07, A08, E01 (Spurtabelle zuerst!), E02 | Papier P-A6, P-A8 |
| Do 03.12. | Container: Kopie, Iterator, Speicher | E03, E05, E06, E07 | E04, E08 |
| Fr 04.12. | **Probetestat 1** (Messstation), Auswertung | T01 unter Zeit, danach rote Muster eintragen | – |
| Sa 05.12. | Vererbung | B01, B03, B05, C03, C05 | B02, B04, B06 |
| So 06.12. | Polymorphie | D01, D03, D04, D05, D07; Papier Zugriffskontrolle | D02, D06, D10, C08 |
| Mo 07.12. | **Probetestat 2** (Tarifsystem), Auswertung | T02 unter Zeit; danach C01 als Transfer | C06, C07, D08, D09 |
| Di 08.12. | **Probetestat 3** (Druckerwarteschlange) + Debugging | T03 unter Zeit; F01, F02, F03 | F04 |
| Mi 09.12. | Vortag: nichts Neues | vormittags *optional* T04 unter Zeit; sonst nur rot markierte Drills wiederholen, Papier Polymorphie und Ausgabevorhersagen | F05, F06, B07 |
| Do 10.12. | **Testat** | 15 min vorher: Testat-Regeln aus einem `AUFGABE.md` der Probetestate lesen | – |

## Im Testat selbst (aus Testat 0 und Ihrer Rekonstruktion abgeleitet)

- Erst **alle Tests lesen**, dann die Header. Notieren Sie Signaturen und Sonderfälle auf Papier.
- Leichteste Tests zuerst grün machen. Jeder grüne Test ist ein Punkt.
- Nach jeder Methode übersetzen. Ein Kompilierfehler bei der Abgabe ergibt 0 Punkte.
- Hängen Sie 5 Minuten an derselben Stelle, wechseln Sie die Methode oder testen Sie einzeln mit
  `--gtest_filter`.
- Speicher: zu jedem `new[]` gehört ein `delete[]`, Dreierregel beachten, virtueller Destruktor.
