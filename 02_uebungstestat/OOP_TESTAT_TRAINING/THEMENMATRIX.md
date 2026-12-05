# Themenmatrix

Jedes prüfungsrelevante Konzept ist mindestens einer Aufgabe zugeordnet.
Kürzel: A01–F06 = Drills, T01–T04 = Probetestate, P-… = Papiertraining.

| Kapitel | Konzept | Aufgaben |
|---|---|---|
| Kap. 6 | Funktions-Template schreiben | A01, A02, A07, E05, E06, T02 |
| Kap. 6 | Typableitung, Deduktionskonflikte, explizites `<T>` | A04, P-C1, P-C2, P-A3 |
| Kap. 6 | Mehrere Template-Parameter | A04, A06, F05 |
| Kap. 6 | Spezialisierung/Überladung (z. B. `const char*`) | A01, P-A3 |
| Kap. 6 | Anforderungen an den Typ (`<`, `==`, `+=`, Standardkonstruktor) | A02, A03, A07, P-C11, P-C12, T01, T02 |
| Kap. 6 | Klassen-Template deklarieren und benutzen | A03, A05, A06, A08, E01–E08, F05, F06, T01, T03, T04 |
| Kap. 6 | Methoden außerhalb der Klasse (`Klasse<T>::`, Rückgabetyp mit `<T>`) | A03, E06, F01, P-C3, T03 |
| Kap. 6 | Nicht-Typ-Parameter (`std::size_t N`) | A05, F06, T04 |
| Kap. 6 | `friend`-Operator im Klassen-Template | A06 |
| Kap. 6 | Programmstruktur: Template im Header / `.cpp` inkludiert (Schema EinZeiger) | A09, F02, T03 |
| Kap. 6 | Konkrete Klasse → Template umbauen | A08 |
| Kap. 7 | Sequenzielle Liste: insert/remove mit Grenzen | E01, E08, P-A6 |
| Kap. 7 | Dynamische Größenanpassung (Verdoppeln) | E01, T01 |
| Kap. 7 | Einfach verkettete Liste (Kopf/Ende-Zeiger) | E02, E03, E06, T03, P-A8 |
| Kap. 7 | Iterator (`++`, `*`, `!=`, `begin`, `end`) | E05, E06, T03 |
| Kap. 7 | Typ exportieren (`using value_type`, `typename C::value_type`) | A07, E05, E06, F01, P-C4 |
| Kap. 7 | Stack/Queue über Delegation | C06, E08, T03 |
| Kap. 8 | Basisklasse/abgeleitete Klasse, Ist-ein-Modellierung | B01, C01, C07, T02 |
| Kap. 8 | Basiskonstruktor in der Initialisierungsliste | B01, B03, B05, B07, C04, C07, P-C9, alle Testate |
| Kap. 8 | Konstruktions-/Destruktionsreihenfolge | B02, B06, P-A1 |
| Kap. 8 | `public`/`protected`/`private` und Ableitungsart | B04, C02, P-Zugriffskontrolle, T01 |
| Kap. 8 | Basismethode aufrufen (`Basis::methode()`) | B01, B04, C07, D05, T02, T04 |
| Kap. 8 | Upcast, Zeiger/Referenz auf Basis | B01, C03, C05, D01, T01–T04 |
| Kap. 8 | Slicing | C04, C05, P-A7, P-P1 |
| Kap. 8 | Downcast, `dynamic_cast`, `dynamic_pointer_cast` | C08, D09, P-C8 |
| Kap. 8 | `virtual`, spätes Binden, statischer vs. dynamischer Typ | D02, D06, P-A2, P-P1 |
| Kap. 8 | `override` und Signaturfehler | D04, F01, P-C7 |
| Kap. 8 | Rein virtuelle Methoden, abstrakte Klassen | C01, D01, D05, D07, D10, T01–T04 |
| Kap. 8 | Virtueller Destruktor | B05, D03, D05, T01–T04 |
| Kap. 8 | Polymorphe Objekte besitzen (Destruktor löscht, Kopie verbieten) | D05, T04 |
| Kap. 8 | Basismethode ruft virtuelle Bausteine (Schablonenmethode) | D06, D07, T02 |
| Kap. 8 | Liskov, Delegation statt Vererbung | C06, D01 (Papier), P-P2 |
| Kap. 8 | VMT, virtuelle Destruktoren – Verständnis | P-P2 |
| Kap. 5 | `shared_ptr` mit Polymorphie | D09, P-A5 |
| Kap. 3/4 | Dreierregel, Copy & Swap, Selbstzuweisung | A08, B05, E03, E04, E07, T01, T03 |
| Kap. 3/4 | `static`-Attribute über eine Hierarchie | B06, P-A4 |
| Kap. 3/4 | `const`-Methoden und const-Referenzen | A05, F03, P-C10 |
| Kap. 3 | `explicit`, Vorgabewerte, Konstruktor aus Tests ableiten | B07 |
| Kap. 2/3 | Include-Guards, Deklarationen, Header/.cpp-Signaturen | F02, F03 |
| Kap. 9 (nur Werkzeug) | `std::runtime_error` werfen und im Test fangen | fast alle |
| Testat | Compilermeldungen lesen | F01, F02, F03, A04, C04 |
| Testat | Fehlschlagende Tests auswerten, `--gtest_filter` | F04, E07, D03 |
| Testat | Schnittstelle aus Tests ableiten | B07, C01, F05 |
| Testat | Index-/Off-by-one-Fehler | E01, E07, F04, F06, T04, P-A6 |

## Verteilung

| Bereich | Drills | Minuten (Richtwert) |
|---|---|---|
| A – Templates | 9 | 104 |
| B – Klassen und Konstruktoren | 7 | 89 |
| C – Vererbung | 8 | 96 |
| D – Abstrakte Klassen und Polymorphie | 10 | 115 |
| E – Datenstrukturen und Speicher | 8 | 107 |
| F – Integration und Debugging | 6 | 83 |

Probetestate: T01 Templates + Polymorphie + Container, T02 Vererbung + Funktions-Templates,
T03 Container-Template + Iterator + Polymorphie, T04 Template mit Nicht-Typ-Parameter + Besitz
polymorpher Objekte. Über alle vier verteilt sich der Stoff ungefähr auf je ein Drittel Templates,
Vererbung und Polymorphie, dazu Listen und Iteratoren als verbindendes Element.
