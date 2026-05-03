//
// Created by camel on 3/22/2026.
//

#ifndef SEM3_BANCOMAT_SERVICE_H
#define SEM3_BANCOMAT_SERVICE_H

#pragma once
#include "../repository/RepoTranzactii.h"
#include "ATM.h"
#include "../TAD/MultimeOrdonata.h"

class Service
{
private:
    RepoTranzactii repo;
    ATM atm;
    int nextId;

public:
    Service();

    void adaugaBancnote(int valoare, int numar);

    Tranzactie retragere(int suma);

    void afiseazaTranzactii() const;
};

#endif // SEM3_BANCOMAT_SERVICE_H
