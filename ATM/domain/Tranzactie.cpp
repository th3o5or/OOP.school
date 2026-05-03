//
// Created by camel on 3/22/2026.
//

#include "Tranzactie.h"

// default constructor
Tranzactie::Tranzactie()
{
    id = -1;
    suma = 0;
    bancnote = nullptr;
    nrBancnote = 0;
}

// constructor
Tranzactie::Tranzactie(int id, int suma, BancnotaPlata *b, int nr)
{
    this->id = id;
    this->suma = suma;
    this->nrBancnote = nr;

    bancnote = new BancnotaPlata[nr];
    for (int i = 0; i < nr; i++)
        bancnote[i] = b[i];
}

// copy constructor
Tranzactie::Tranzactie(const Tranzactie &other)
{
    id = other.id;
    suma = other.suma;
    nrBancnote = other.nrBancnote;

    bancnote = new BancnotaPlata[nrBancnote];
    for (int i = 0; i < nrBancnote; i++)
        bancnote[i] = other.bancnote[i];
}

// operator =
Tranzactie &Tranzactie::operator=(const Tranzactie &other)
{
    if (this == &other)
        return *this;

    delete[] bancnote;

    id = other.id;
    suma = other.suma;
    nrBancnote = other.nrBancnote;

    bancnote = new BancnotaPlata[nrBancnote];
    for (int i = 0; i < nrBancnote; i++)
        bancnote[i] = other.bancnote[i];

    return *this;
}

// operator ==
bool Tranzactie::operator==(const Tranzactie &other) const
{
    return id == other.id;
}

// getteri
int Tranzactie::getId() const
{
    return id;
}

int Tranzactie::getSuma() const
{
    return suma;
}

BancnotaPlata *Tranzactie::getBancnote() const
{
    return bancnote;
}

int Tranzactie::getNrBancnote() const
{
    return nrBancnote;
}

// destructor
Tranzactie::~Tranzactie()
{
    delete[] bancnote;
}
