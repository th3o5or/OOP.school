
#ifndef SEM3_BANCOMAT_MULTIMEORDONATA_H
#define SEM3_BANCOMAT_MULTIMEORDONATA_H

#pragma once

template <typename E>
class MultimeOrdonata
{
private:
    E *elems;
    int capacitate;
    int noElems;
    bool (*comparator)(E, E);
    void resize();

public:
    MultimeOrdonata(bool (*comp)(E, E));
    MultimeOrdonata(const MultimeOrdonata &m);
    void add(E e);
    int search(E e);
    bool ifExist(E e);
    int size();
    E getAt(int pozitie);
    int remove(E e);
    ~MultimeOrdonata();
};

#include "MultimeOrdonata.tpp"

#endif // SEM3_BANCOMAT_MULTIMEORDONATA_H
