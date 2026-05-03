#include <bits/stdc++.h>
#include "cheltuiala.h"

Cheltuiala::Cheltuiala()
{
    nrApartament = 0;
    suma = 0;
    tip = new char[1];
    tip[0] = '\0';
}

Cheltuiala::Cheltuiala(int nr, int suma, const char *tipNou)
{
    this->nrApartament = nr;
    this->suma = suma;

    this->tip = new char[strlen(tipNou) + 1];
    strcpy(this->tip, tipNou);
}

Cheltuiala::Cheltuiala(const Cheltuiala &alta)
{
    this->nrApartament = alta.nrApartament;
    this->suma = alta.suma;
    this->tip = new char[strlen(alta.tip) + 1];
    strcpy(this->tip, alta.tip);
}

Cheltuiala &Cheltuiala::operator=(const Cheltuiala &alta)
{
    if (this != &alta)
    {
        this->nrApartament = alta.nrApartament;
        this->suma = alta.suma;
        delete[] this->tip;
        this->tip = new char[strlen(alta.tip) + 1];
        strcpy(this->tip, alta.tip);
    }
    return *this;
}

Cheltuiala::~Cheltuiala()
{
    if (this->tip != nullptr)
    {
        delete[] this->tip;
    }
}

int Cheltuiala::getNrApartament() const { return nrApartament; }
int Cheltuiala::getSuma() const { return suma; }
const char *Cheltuiala::getTip() const { return tip; }

void Cheltuiala::setNrApartament(int nr) { this->nrApartament = nr; }
void Cheltuiala::setSuma(int sumaNoua) { this->suma = sumaNoua; }

void Cheltuiala::setTip(const char *tipNou)
{
    if (this->tip != nullptr)
    {
        delete[] this->tip;
    }
    this->tip = new char[strlen(tipNou) + 1];
    strcpy(this->tip, tipNou);
}