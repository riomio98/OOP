# Fortschritt

Markieren Sie nach jeder Aufgabe **S** (sicher), **U** (unsicher) oder **N** (nicht verstanden)
und notieren Sie den konkreten Fehler. Bei U/N wiederholen Sie das Muster aus der Spalte „Muster“
nach 1–2 Tagen mit dem passenden Drill aus der Tabelle unten.

## A – Templates

| Drill | Min. | Muster | S/U/N | Datum | Fehler / Notiz |
|---|---|---|---|---|---|
| A01_groesstes | 12 | Funktions-Template über ein Feld, Überladen für const char* | ☐S ☐U ☐N | | |
| A02_anzahl_im_bereich | 12 | Template nur mit operator< formulieren; fehlenden Operator im eigenen Typ nachrüsten | ☐S ☐U ☐N | | |
| A03_intervall | 12 | template-Kopf + Klasse<T>:: vor jeder Methode, <T> beim Rückgabetyp | ☐S ☐U ☐N | | |
| A04_typableitung | 10 | Deduktion: jeder Aufruf legt T fest; Konflikt -> explizit <Typ> oder passende Argumente | ☐S ☐U ☐N | | |
| A05_fester_puffer | 15 | template<typename T, std::size_t N>, Grenzprüfung, const/non-const operator[] | ☐S ☐U ☐N | | |
| A06_paar_friend | 10 | friend-Operator inline im Klassen-Template, Klassenname ohne <...> innerhalb | ☐S ☐U ☐N | | |
| A07_summe_value_type | 10 | template<typename Container>, typename Container::value_type, Typ im Klassen-Template exportieren | ☐S ☐U ☐N | | |
| A08_intstapel_zu_template | 15 | int durch T ersetzen, alles in den Header, Dreierregel übernehmen, Anforderungen an T prüfen | ☐S ☐U ☐N | | |
| A09_template_h_cpp | 8 | Header inkludiert .cpp am Ende, Include-Guard in .cpp, kein using und kein Nicht-Template-Code in der .cpp | ☐S ☐U ☐N | | |

## B – Klassen und Konstruktoren

| Drill | Min. | Muster | S/U/N | Datum | Fehler / Notiz |
|---|---|---|---|---|---|
| B01_fahrzeug_basiskonstruktor | 10 | Basis{...} zuerst in der Initialisierungsliste, Basis::methode() in redefinierter Methode | ☐S ☐U ☐N | | |
| B02_reihenfolge_vorhersagen | 10 | Basis vor Membern vor eigenem Rumpf; Abbau genau umgekehrt | ☐S ☐U ☐N | | |
| B03_initialisierungsreihenfolge | 12 | Member werden in Deklarationsreihenfolge initialisiert, nicht in Listenreihenfolge; Basis immer zuerst | ☐S ☐U ☐N | | |
| B04_konto_protected | 12 | protected-Attribut in abgeleiteter Klasse benutzen, Basismethode in Redefinition aufrufen | ☐S ☐U ☐N | | |
| B05_dreierregel_abgeleitet | 15 | Kopierkonstruktor ruft Basis{anderer}, operator= ruft Basis::operator=, Destruktor räumt nur Eigenes auf | ☐S ☐U ☐N | | |
| B06_statischer_zaehler | 12 | static-Attribut im Header deklarieren, in der .cpp ohne static definieren; Kopie zählt mit | ☐S ☐U ☐N | | |
| B07_konstruktoren_aus_tests | 18 | Signaturen aus Aufrufen lesen: Vorgabewerte, explicit, const, Rückgabetypen, Basis-Konstruktor | ☐S ☐U ☐N | | |

## C – Vererbung

| Drill | Min. | Muster | S/U/N | Datum | Fehler / Notiz |
|---|---|---|---|---|---|
| C01_medien_hierarchie | 20 | Gemeinsames nach oben, Unterschiede nach unten; abstrakte Basis; Ist-ein prüfen | ☐S ☐U ☐N | | |
| C02_zugriffe_papier | 10 | Tabelle 8.1: Basis-Zugriff × Art der Ableitung | ☐S ☐U ☐N | | |
| C03_upcast_funktionen | 10 | vector<const Basis*> mit abgeleiteten Objekten füllen, nur Basis-Schnittstelle nutzen | ☐S ☐U ☐N | | |
| C04_vererbungsfehler | 12 | public vergessen, Basiskonstruktor fehlt, private der Basis, Slicing | ☐S ☐U ☐N | | |
| C05_slicing_vorhersagen | 10 | Objekt (Kopie des Basisteils) vs. Referenz/Zeiger (Original) | ☐S ☐U ☐N | | |
| C06_delegation_statt_vererbung | 12 | Ist-ein falsch -> Hat-ein: private Instanzvariable statt Basisklasse, Aufrufe weiterleiten | ☐S ☐U ☐N | | |
| C07_neue_klasse_elektroauto | 12 | dritte Ebene: Konstruktorkette über zwei Stufen, Elternmethode erweitern | ☐S ☐U ☐N | | |
| C08_dynamic_cast | 10 | dynamic_cast<Abgeleitet*>(basis) == nullptr prüfen | ☐S ☐U ☐N | | |

## D – Abstrakte Klassen und Polymorphie

| Drill | Min. | Muster | S/U/N | Datum | Fehler / Notiz |
|---|---|---|---|---|---|
| D01_formen_abstrakt | 12 | virtual ... = 0 in der Basis, override in jeder konkreten Klasse, Funktion über const Basis* | ☐S ☐U ☐N | | |
| D02_virtual_vorhersagen | 10 | Nicht virtuell: statischer Typ des Zeigers entscheidet. Virtuell: dynamischer Typ des Objekts entscheidet | ☐S ☐U ☐N | | |
| D03_virtueller_destruktor | 8 | delete über Basiszeiger braucht virtual ~Basis() | ☐S ☐U ☐N | | |
| D04_override_fehler | 10 | Signatur exakt gleich (inkl. const und Parametertyp), override erzwingt die Prüfung | ☐S ☐U ☐N | | |
| D05_lager_besitzt_objekte | 18 | vector<Basis*> mit Besitz: Destruktor löscht alles, Kopie verbieten, entfernen = delete + erase | ☐S ☐U ☐N | | |
| D06_statisch_dynamisch | 10 | Innerhalb einer Basismethode ist this ein Basiszeiger: virtuelle Aufrufe gehen an den echten Typ | ☐S ☐U ☐N | | |
| D07_schablonenmethode | 12 | nicht-virtuelle Basismethode + rein virtuelle und virtuelle Bausteine mit Vorgabe | ☐S ☐U ☐N | | |
| D08_ausdrucksbaum | 15 | Knoten halten Zeiger auf die abstrakte Basis und rufen deren virtuelle Methoden rekursiv | ☐S ☐U ☐N | | |
| D09_shared_ptr_polymorph | 12 | vector<shared_ptr<Basis>>, make_shared<Abgeleitet>, dynamic_pointer_cast | ☐S ☐U ☐N | | |
| D10_abstrakt_oder_konkret | 8 | Eine Klasse bleibt abstrakt, solange nicht alle rein virtuellen Methoden überschrieben sind | ☐S ☐U ☐N | | |

## E – Datenstrukturen und Speicher

| Drill | Min. | Muster | S/U/N | Datum | Fehler / Notiz |
|---|---|---|---|---|---|
| E01_reihe_insert_remove | 15 | insert: von hinten schieben, pos <= size; remove: von vorne nachrücken, pos < size; remove_alle ohne i++ nach Löschen | ☐S ☐U ☐N | | |
| E02_kette_knoten | 15 | new Knoten{wert, naechster}; Sonderfall leer -> leer; beim Entfernen des letzten Knotens _ende = nullptr | ☐S ☐U ☐N | | |
| E03_kette_kopieren | 12 | Kopie über push_back (Reihenfolge!), Zuweisung per copy and swap, Vergleich mit zwei Laufzeigern | ☐S ☐U ☐N | | |
| E04_zuweisung_reparieren | 8 | copy and swap: Kopie anlegen, Attribute tauschen, return *this | ☐S ☐U ☐N | | |
| E05_iterator_sequenziell | 12 | innere Klasse iterator mit T*: ++ erhöht Zeiger, * dereferenziert, != vergleicht; begin = Anfang, end = eins hinter dem Letzten | ☐S ☐U ☐N | | |
| E06_iterator_verkettet | 15 | Iterator hält Knoten*: ++ folgt naechster, end() ist nullptr; Rückgabetyp außerhalb: typename Kette<T>::iterator | ☐S ☐U ☐N | | |
| E07_speicherfehler_ringpuffer | 12 | delete vs. delete[], fehlende Dreierregel, Index ohne Modulo, > statt >= | ☐S ☐U ☐N | | |
| E08_stapel_upn | 18 | Stapel hat eine Reihe (Delegation); Anwendung: Operanden pushen, bei Operator zwei poppen (Reihenfolge!) | ☐S ☐U ☐N | | |

## F – Integration und Debugging

| Drill | Min. | Muster | S/U/N | Datum | Fehler / Notiz |
|---|---|---|---|---|---|
| F01_compilerfehler_lesen | 10 | Erste Meldung zuerst; Datei:Zeile lesen; typische Template-/Vererbungs-Meldungen wiedererkennen | ☐S ☐U ☐N | | |
| F02_includes_deklarationen | 10 | Include-Guard, vollständiger Typ statt Vorwärtsdeklaration, Deklaration vor Verwendung, Templates in den Header | ☐S ☐U ☐N | | |
| F03_signaturen_const | 8 | Header und .cpp müssen Zeichen für Zeichen passen; const-Objekte brauchen const-Methoden | ☐S ☐U ☐N | | |
| F04_tests_reparieren | 12 | gtest-Meldung lesen (Expected/Which is), Hypothese aufstellen, mit kleinem Beispiel nachrechnen | ☐S ☐U ☐N | | |
| F05_zuordnung_aus_tests | 18 | Aus Aufrufen Signaturen ableiten (Rückgabetyp, const, Referenz), Datenhaltung selbst wählen | ☐S ☐U ☐N | | |
| F06_transfer_spielfeld | 25 | 2D-Index y*BREITE+x im 1D-Feld, Nicht-Typ-Parameter, abstrakte Figur, Spielfeld nutzt beides | ☐S ☐U ☐N | | |

## Probetestate

| Testat | Datum | Punkte /10 | Zeit gebraucht | Rote Tests | Muster dahinter |
|---|---|---|---|---|---|
| Testat_01 (Messstation) | | | | | |
| Testat_02 (Tarifsystem) | | | | | |
| Testat_03 (Druckerwarteschlange) | | | | | |
| Testat_04 (Smart Home) | | | | | |

## Papiertraining

| Blatt | Datum | richtig / gesamt | Was ich falsch hatte |
|---|---|---|---|
| Codeanalyse (12) | | | |
| Zugriffskontrolle (12) | | | |
| Polymorphie (8 + 8) | | | |
| Ausgabevorhersagen (8) | | | |

## Wenn rot, dann wiederholen

| Fehlerbild | Drills |
|---|---|
| `undefined reference` bei Templates | A09, F02, A03 |
| `used without template arguments`, `need typename` | A03, F01, E06 |
| Kopie nicht unabhängig, doppeltes delete, Leck | B05, E03, E04, E07 |
| Basiskonstruktor / Initialisierungsliste | B01, B03, C04, C07 |
| falsche Methode wird gerufen (virtual/override/Slicing) | D02, D04, D06, C05 |
| abstrakte Klasse kann nicht instanziiert werden | D10, C01, D01 |
| Leck beim Löschen über Basiszeiger | D03, D05 |
| Index-/Schleifengrenzen (insert/remove, Ringpuffer, 2D-Index) | E01, E07, F06, F04 |
| Aufgabe verstanden, aber kein Plan | B07, F05, C01 (erst Signaturen auf Papier!) |
