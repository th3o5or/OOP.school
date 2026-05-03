//
// Created by camel on 3/22/2026.
//

#ifndef SEM3_BANCOMAT_ATM_H
#define SEM3_BANCOMAT_ATM_H

#pragma once
#include "../TAD/Collection.h"

class ATM
{
private:
    Collection<int> bancnote; // valorile bancnotelor (ex: 10,50,100)

public:
    ATM();
    void adaugaBancnote(int valoare, int numar);
    int nrBancnoteDisponibile(int valoare) const;
    bool scoateBancnote(int valoare, int numar);
};

#endif // SEM3_BANCOMAT_ATM_H
