
#include "Service.h"
#include <iostream>

// constructor
Service::Service()
{
    nextId = 1;
}

// adauga bancnote in ATM
void Service::adaugaBancnote(int valoare, int numar)
{
    atm.adaugaBancnote(valoare, numar);
}

// retragere (tranzactie)
Tranzactie Service::retragere(int suma)
{
    /// TODO
    return Tranzactie();
}

// afisare tranzactii
void Service::afiseazaTranzactii() const
{
}