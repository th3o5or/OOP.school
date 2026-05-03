#ifndef DREPTUNGHI_H
#define DREPTUNGHI_H

class Dreptunghi
{
private:
    double x;
    double y;
    double lungime;
    double latime;

public:
    Dreptunghi();
    Dreptunghi(double x_nou, double y_nou, double l, double L);

    void print() const;
    double getArie() const;
    bool inCadranul1() const;
    bool esteEgal(const Dreptunghi &altul) const;
};

#endif