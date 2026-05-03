//
// Created by camel on 3/22/2026.
//

#ifndef SEM3_BANCOMAT_TRANZACTIE_H
#define SEM3_BANCOMAT_TRANZACTIE_H

#pragma once

struct BancnotaPlata
{
    int valoare;
    int numar;
};

class Tranzactie
{
private:
    int id;
    int suma;

    BancnotaPlata *bancnote;
    int nrBancnote;

public:
    Tranzactie(); // constructor default
    // constructor
    Tranzactie(int id, int suma, BancnotaPlata *b, int nr);

    // copy constructor
    Tranzactie(const Tranzactie &other);

    // operator =
    Tranzactie &operator=(const Tranzactie &other);

    /// TODO - operator ==
    bool operator==(const Tranzactie &other) const;

    // getteri
    int getId() const;
    int getSuma() const;
    BancnotaPlata *getBancnote() const;
    int getNrBancnote() const;

    // destructor
    ~Tranzactie();
};

#endif // SEM3_BANCOMAT_TRANZACTIE_H
