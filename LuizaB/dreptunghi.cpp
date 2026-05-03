#include "Dreptunghi.h"
#include <iostream>

using namespace std;

Dreptunghi::Dreptunghi()
{
    this->x = 0;
    this->y = 0;
    this->lungime = 0;
    this->latime = 0;
}

Dreptunghi::Dreptunghi(double x_nou, double y_nou, double l, double L)
{
    this->x = x_nou;
    this->y = y_nou;
    this->lungime = l;
    this->latime = L;
}

void Dreptunghi::print() const
{
    cout << "Dreptunghi la (" << this->x << ", " << this->y
         << ") | L: " << this->lungime << " | l: " << this->latime
         << " | Arie: " << this->getArie() << endl;
}

double Dreptunghi::getArie() const
{
    return this->lungime * this->latime;
}

bool Dreptunghi::inCadranul1() const
{

    return (this->x > 0 && this->y > 0);
}

bool Dreptunghi::esteEgal(const Dreptunghi &altul) const
{
    return (this->x == altul.x && this->y == altul.y &&
            this->lungime == altul.lungime && this->latime == altul.latime);
}