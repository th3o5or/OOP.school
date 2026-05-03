#include <bits/stdc++.h>
#pragma once
using namespace std;

class Cheltuiala
{
private:
    int nrApartament;
    int suma;
    char *tip;

public:
    Cheltuiala();                                  // Constructor simplu
    Cheltuiala(int nr, int suma, const char *tip); // constructor cu parametri
    Cheltuiala(const Cheltuiala &alta);            // compiere
    Cheltuiala &operator=(const Cheltuiala &alta); // atribuire
    ~Cheltuiala();

    int getNrApartament() const;
    int getSuma() const;
    const char *getTip() const;

    void setNrApartament(int nr);
    void setSuma(int nr);
    void setTip(const char *tipNou);
};