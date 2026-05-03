//
// Created by camel on 3/22/2026.
//

#ifndef SEM3_BANCOMAT_ATM_H
#define SEM3_BANCOMAT_ATM_H

#pragma once
#include "../TAD/Collection.h"
#include "../TAD/MultimeOrdonata.h"

inline bool cmpDescrescator(int a, int b)
{
    return a > b;
}

class ATM
{
private:
    Collection<int> bancnote;
    MultimeOrdonata<int> tipuriBancnote;

public:
    ATM();

    void adaugaBancnote(int valoare, int numar);
    int nrBancnoteDisponibile(int valoare) const;
    bool scoateBancnote(int valoare, int numar);

    Collection<int> extrageSuma(int suma); // functie extragere suma ceruta
};

#endif // SEM3_BANCOMAT_ATM_H
