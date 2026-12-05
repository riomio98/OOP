# Ausgabevorhersagen – Lösungen

Alle Ausgaben wurden durch Ausführen mit g++ (C++17) ermittelt.

## P-A1: Konstruktoren mit Basis und Member

```
T(a) B T(c2) T(b2) K | ~K ~T(b2) ~T(c2) ~B ~T(a) 
```
**Warum:** Basis zuerst (mit ihren Membern), dann eigene Member in **Deklarationsreihenfolge** (c vor b, egal wie die Initialisierungsliste sortiert ist), dann eigener Rumpf. Die Initialisierungsliste ersetzt die Vorgabewerte `{"c"}`/`{"b"}`, daher c2 und b2. `delete` über den Basiszeiger ruft dank virtuellem Destruktor die ganze Kette, in umgekehrter Reihenfolge.


## P-A2: virtual in der Basismethode

```
B/1 B/1 A/1 12
```
**Warum:** `zeige()` ist nicht virtuell, ruft aber das virtuelle `name()` → echter Typ. `nummer()` ist nicht virtuell → in `A::zeige` immer `A::nummer`. `kopie` ist ein abgeschnittenes A. `r.nummer()` statisch über A, `b.nummer()` über B.


## P-A3: Funktions-Template und Überladung

```
int double T T T 
```
**Warum:** Normale Funktionen haben bei exakter Übereinstimmung Vorrang. `'x'` (char) und `1.5f` (float) passen exakt nur zum Template. `art<int>(2)` erzwingt das Template.


## P-A4: Klassen-Template mit Zähler

```
2 1 1
```
**Warum:** Jede Instanz `Box<int>`, `Box<double>` ist eine eigene Klasse mit eigenem statischen Zähler. Die Kopie `d = a` läuft über den **impliziten Kopierkonstruktor** und zählt nicht mit.


## P-A5: shared_ptr und Polymorphie

```
wau 2 1 ~Hund ~Tier | ? 
~Tier 
```
**Warum:** Zwei Zeiger auf denselben Hund → 2; nach `reset` 1. Beim Überschreiben von `b` fällt der Zähler auf 0 → Hund wird zerstört (`~Hund ~Tier`). Am Programmende stirbt das neue Tier.


## P-A6: Insert-Schleife mit Off-by-one

```
aXbcd aXbbb
```
**Warum:** Rückwärts schieben erhält die Daten. Vorwärts schieben kopiert in jedem Schritt das gerade überschriebene Element weiter: Das `b` wird bis ans Ende durchkopiert, `c` und `d` gehen verloren.


## P-A7: Zuweisung und Slicing

```
3 23
```
**Warum:** `vector<Basis>` speichert Kopien des Basisteils → `Basis::wert()`: 1 + 2 = 3. Mit Zeigern: 11 + 12 = 23.


## P-A8: Iterator einer verketteten Liste

```
10 30 40 
```
**Warum:** Jeder Durchlauf erhöht schon den Nachfolger, bevor dieser selbst ×10 genommen wird.

