#include <bits/stdc++.h>
#include "patrat.h"
using namespace std;

Patrat::Patrat()
{
    latura = 0;
    x = 0;
    y = 0;
}
Patrat::Patrat(double a, double b, double valoareLatura)
{
    latura = valoareLatura;
    x = a;
    y = b;
}
Patrat::Patrat(const Patrat &altPatrat)
{
    this->latura = altPatrat.latura;
    this->x = altPatrat.x;
    this->y = altPatrat.y;
}
Patrat &Patrat::operator=(const Patrat &altPatrat)
{
    if (this != &altPatrat)
    {
        this->latura = altPatrat.latura;
        this->x = altPatrat.x;
        this->y = altPatrat.y;
    }
    return *this;
}
bool Patrat::operator==(const Patrat &altPatrat) const
{
    return this->latura == altPatrat.latura && this->x == altPatrat.x && this->y == altPatrat.y;
}
Patrat::~Patrat()
{
}
void Patrat::setX(double valoareNoua)
{
    x = valoareNoua;
}
void Patrat::setY(double valoareNoua)
{
    y = valoareNoua;
}
void Patrat::setLatura(double valoareNoua)
{
    latura = valoareNoua;
}
double Patrat::getLatura() const
{
    return latura;
}
double Patrat::getX() const
{
    return x;
}
double Patrat::getY() const
{
    return y;
}
double Patrat::getAria() const
{
    return latura * latura;
}
double Patrat::getPerimetru() const
{
    return latura * 4;
}
bool Patrat::cadran1() const
{
    if (x > 0 && y > 0)
        return true;
    return false;
}