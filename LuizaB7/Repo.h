#pragma once
#include "Cheltuiala.h"

class Repo
{
private:
    Cheltuiala elemente[100];
    int size;

public:
    Repo();

    ~Repo();

    void addElem(const Cheltuiala &c);
    Cheltuiala *getAll();
    int getSize() const;
};
