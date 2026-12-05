#ifndef UHRZEIT_H
#define UHRZEIT_H

class Uhrzeit {
public:
    Uhrzeit(int stunde, int minute);
    int stunde() const;
    int minute() const;
    int minuten_seit_mitternacht() const;

private:
    int _stunde;
    int _minute;
};

bool operator<(const Uhrzeit& links, const Uhrzeit& rechts);

#endif
