#pragma once
#include "cheltuiala.h"

class Repo
{
private:
    Cheltuiala elemente[100];
    int nrElemente;

public:
    Repo();
    ~Repo();

    void addElem(const Cheltuiala &c);
    void stergeLaPozitie(int index);
    const Cheltuiala *getAll() const;
    int getSize() const;
};