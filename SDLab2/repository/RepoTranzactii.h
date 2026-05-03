//
// Created by camel on 3/22/2026.
//

#ifndef SEM3_BANCOMAT_REPOTRANZACTII_H
#define SEM3_BANCOMAT_REPOTRANZACTII_H

#pragma once
#include "../domain/Tranzactie.h"

class RepoTranzactii
{
private:
    Tranzactie *tranzactii;
    int size;
    int capacity;

    void resize();

public:
    RepoTranzactii();
    void add(const Tranzactie &t);
    int getSize() const;
    Tranzactie get(int index) const;
    ~RepoTranzactii();
};

#endif // SEM3_BANCOMAT_REPOTRANZACTII_H
