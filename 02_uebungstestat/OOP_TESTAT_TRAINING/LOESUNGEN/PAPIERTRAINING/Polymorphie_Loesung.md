# Polymorphie – Lösungen

## P-P1: Aufruftabelle (ausgeführt)

| Nr. | Ausdruck | Ergebnis | Warum |
|---|---|---|---|
| 1 | `p->typ()` | `Cabrio` | virtuell → echter Typ Cabrio |
| 2 | `p->info()` | `Info(Cabrio)` | info nicht virtuell → Fahrzeug::info, darin virtuelles typ() → Cabrio |
| 3 | `p->info()` | `AutoInfo` | statischer Typ Auto → Auto::info (verdeckt) |
| 4 | `r.raeder()` | `4` | virtuell, Cabrio erbt raeder von Auto |
| 5 | `f.typ()` | `Fahrzeug` | Slicing: f ist ein echtes Fahrzeug |
| 6 | `a.Fahrzeug::typ()` | `Fahrzeug` | qualifizierter Aufruf → keine Polymorphie |
| 7 | `c.info()` | `AutoInfo` | Cabrio erbt Auto::info (verdeckt die Fahrzeug-Version) |
| 8 | `r.Fahrzeug::info()` | `Info(Cabrio)` | qualifiziert Fahrzeug::info, darin virtuelles typ() → Cabrio |

## P-P2: Verständnisfragen

**F1.** Ein Programm erzeugt drei Objekte einer Klasse mit virtuellen Methoden und zwei Objekte einer davon abgeleiteten Klasse. Wie viele virtuelle Methodentabellen gibt es?

**Zwei** – eine je Klasse, nicht je Objekt. Jedes Objekt hat nur einen Zeiger auf die Tabelle seiner Klasse (Skript 8.4, Abbildung 8.4).

**F2.** Wann braucht eine Klasse einen virtuellen Destruktor?

Sobald sie als Basisklasse dient und Objekte über einen Basiszeiger mit `delete` freigegeben werden können, praktisch also immer, wenn es virtuelle Methoden gibt. Sonst läuft nur der Basisdestruktor → Leck.

**F3.** Warum kann ein Konstruktor nicht virtuell sein?

Beim Erzeugen ist der Typ bekannt und das Objekt existiert noch nicht vollständig. Es gibt noch keinen VMT-Zeiger, über den man binden könnte.

**F4.** Was ist der Unterschied zwischen `dynamic_cast` und `static_cast` beim Downcast?

`dynamic_cast` prüft zur Laufzeit und liefert `nullptr`, wenn der Typ nicht passt (nur bei Klassen mit virtuellen Methoden). `static_cast` prüft nur zur Übersetzungszeit, ob es grundsätzlich sein *könnte*. Falsche Casts bleiben unentdeckt.

**F5.** Eine abgeleitete Klasse überschreibt nur eine von zwei rein virtuellen Methoden. Was folgt daraus?

Sie bleibt abstrakt. Man kann keine Objekte davon anlegen, aber weiter ableiten.

**F6.** Liskov: Darf `Stapel` von `Liste` erben, wenn der Stapel das Einfügen in der Mitte verbieten soll?

Nein. Jede Funktion, die eine `Liste&` erwartet, müsste auch mit einem Stapel funktionieren, also auch `insert` in der Mitte. Besser Delegation: Der Stapel *hat* eine Liste.

**F7.** Wozu `override`, wenn es auch ohne funktioniert?

Der Compiler prüft, ob wirklich eine virtuelle Basismethode überschrieben wird. Tippfehler, fehlendes `const` oder ein falscher Parametertyp werden so zum Fehler statt zu einer stillen neuen Methode.

**F8.** Was passiert bei `Basis b = abgeleitet;`?

Slicing: Nur der Basisteil wird kopiert. `b` ist ein vollständiges Basis-Objekt, virtuelle Aufrufe gehen an die Basisversion.
