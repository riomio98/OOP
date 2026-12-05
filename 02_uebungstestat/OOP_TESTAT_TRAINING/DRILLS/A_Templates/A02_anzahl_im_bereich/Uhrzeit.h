#ifndef UHRZEIT_H
#define UHRZEIT_H

class Uhrzeit {
public:
    Uhrzeit(int stunde, int minute);
    int stunde() const;
    int minute() const;
    int minuten_seit_mitternacht() const;
    bool operator<(const Uhrzeit& other) const;

private:
    int _stunde;
    int _minute;
};

// TODO: Vergleich ergaenzen

#endif
