# Zugriffskontrolle – Lösungen

Jede Zeile wurde einzeln mit g++ übersetzt.

| Nr. | Stelle | Code | Ergebnis | Grund / Compilermeldung |
|---|---|---|---|---|
| 1 | `F` | `_saldo = 5;` | zulässig | protected der Basis ist in public-abgeleiteter Klasse sichtbar |
| 2 | `F` | `buche(5);` | zulässig | protected-Methode, in abgeleiteter Klasse sichtbar |
| 3 | `F` | `_pin = "0000";` | **unzulässig** | private der Basis ist in abgeleiteten Klassen nie zugreifbar (`‘std::string Konto::_pin’ is private within this context`) |
| 4 | `G` | `buche(1);` | zulässig | protected bleibt bei protected-Ableitung protected → innen sichtbar |
| 5 | `H` | `buche(1);` | zulässig | über protected-Ableitung weitergereicht: in Spezial weiterhin protected sichtbar |
| 6 | `H` | `double s = saldo(); (void)s;` | zulässig | public wurde durch protected-Ableitung zu protected → in Spezial (abgeleitet) sichtbar |
| 7 | `P` | `k._pin = "0000";` | zulässig | friend-Funktion darf auf private zugreifen |
| 8 | `M` | `giro.buche(1);` | **unzulässig** | protected ist von außen nicht zugreifbar (`‘void Konto::buche(double)’ is protected within this context`) |
| 9 | `M` | `double s = depot.saldo(); (void)s;` | **unzulässig** | public der Basis ist durch protected-Ableitung von außen nicht mehr sichtbar (`‘double Konto::saldo() const’ is inaccessible within this context`) |
| 10 | `M` | `Konto* k = &giro; (void)k;` | zulässig | Upcast bei public-Ableitung implizit |
| 11 | `M` | `Konto* k = &depot; (void)k;` | **unzulässig** | Basis ist bei protected-Ableitung von außen nicht zugreifbar → kein Upcast (`‘Konto’ is an inaccessible base of ‘Depot’`) |
| 12 | `M` | `double s = giro.saldo(); (void)s;` | zulässig | public bleibt public |
