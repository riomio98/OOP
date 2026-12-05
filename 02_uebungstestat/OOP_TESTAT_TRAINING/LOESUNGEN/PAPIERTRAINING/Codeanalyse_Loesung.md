# Codeanalyse – Lösungen

Jedes Programm wurde mit g++ (C++17) übersetzt.

## P-C1: Deduktionskonflikt

**übersetzt nicht** – `no matching function for call to ‘groesser(int, double)’`

T wäre gleichzeitig int und double → Konflikt bei der Deduktion.

## P-C2: Explizites Template-Argument

**übersetzt**, Ausgabe `4.5`

T ist explizit double, 3 wird umgewandelt → Ausgabe 4.5.

## P-C3: Methode außerhalb ohne <T>

**übersetzt nicht** – `‘template<class T> class Box’ used without template arguments`

Außerhalb der Klasse muss es `Box<T>::wert` heißen.

## P-C4: Abhängiger Typ ohne typename

**übersetzt nicht** – `need ‘typename’ before ‘C::value_type’ because ‘C’ is a dependent scope`

Abhängiger Typ: `typename C::value_type` ist Pflicht.

## P-C5: Abstrakte Klasse instanziieren

**übersetzt nicht** – `cannot declare variable ‘k’ to be of abstract type ‘Kreis’`

Kreis überschreibt `flaeche` nicht → bleibt abstrakt → keine Objekte.

## P-C6: Zeiger auf abstrakte Klasse

**übersetzt**, Ausgabe `3.14`

Zeiger auf abstrakte Klassen sind erlaubt, nur Objekte nicht. Ausgabe 3.14.

## P-C7: override ohne passende Basismethode

**übersetzt nicht** – `‘void B::f(double)’ marked ‘override’, but does not override`

Parametertyp double ≠ int → überschreibt nichts → `override` meldet Fehler.

## P-C8: Downcast ohne Cast

**übersetzt nicht** – `invalid conversion from ‘A*’ to ‘B*’ [-fpermissive]`

Downcast nie implizit; nötig: `dynamic_cast<B*>(a)` (oder `static_cast`).

## P-C9: Basis ohne Standardkonstruktor

**übersetzt nicht** – `no matching function for call to ‘A::A()’`

B() ruft implizit A() auf, den es nicht gibt → Basiskonstruktor in der Initialisierungsliste nötig.

## P-C10: const-Objekt, nicht-const Methode

**übersetzt nicht** – `passing ‘const Box<int>’ as ‘this’ argument discards qualifiers [-fpermissive]`

Auf ein const-Objekt dürfen nur const-Methoden aufgerufen werden.

## P-C11: Template-Anforderung nicht erfüllt

**übersetzt nicht** – `no match for ‘operator<’ (operand types are ‘Punkt’ and ‘Punkt’)`

`Punkt` hat kein `<` → Fehler erst bei der Instanziierung in `groesser`.

## P-C12: Nicht genutzte Methode mit unerfüllter Anforderung

**übersetzt**

Methoden eines Klassen-Templates werden nur generiert, wenn sie benutzt werden. `maximum` wird nie aufgerufen → kein Fehler.
