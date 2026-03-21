#include <bits/stdc++.h>
#include "patrat.h"
using namespace std;

Patrat::Patrat()
{
    latura = 0;
    cout << "Patratul a fost creat cu latura: " << 0 << endl;
}
Patrat::Patrat(double valoareLatura)
{
    latura = valoareLatura;
    cout << "Patratul a fost creat cu latura: " << latura << endl;
}
Patrat::Patrat(const Patrat &altPatrat)
{
    this->latura = altPatrat.latura;
    cout << "Patratul a fost creat prin COPIERE cu latura " << latura << endl;
}
Patrat &Patrat::operator=(const Patrat &altPatrat)
{
    if (this != &altPatrat)
    {
        this->latura = altPatrat.latura;
        cout << "Operatorul de ATRIBUIRE a fost apelat. Noua latura: " << latura << endl;
    }
    return *this;
}
bool Patrat::operator==(const Patrat &altPatrat) const
{
    return this->latura == altPatrat.latura;
}
Patrat::~Patrat()
{
    cout << "Patratul a fost sters" << endl;
}
void Patrat::setLatura(double valoareNoua)
{
    cout << "Latura a fost modificata de la " << latura << " la " << valoareNoua << endl;
    latura = valoareNoua;
}
double Patrat::getLatura() const
{
    return latura;
}
double Patrat::getAria() const
{
    return latura * latura;
}
double Patrat::getPerimetru() const
{
    return latura * 4;
}
