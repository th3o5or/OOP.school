#ifndef SEM3_BANCOMAT_COLLECTION_H
#define SEM3_BANCOMAT_COLLECTION_H

#pragma once
#include <exception>

template <typename E>
struct Pereche
{
    E elem;
    int frecv;
};

template <typename E>
class Collection
{
private:
    Pereche<E> *elems; // Aceasta implementare presupune ca tipul E are operator = și este copiabil
    int len;
    int capacity;
    void resize();

public:
    Collection();
    Collection(const Collection &other);            // COPY CONSTRUCTOR
    Collection &operator=(const Collection &other); // OPERATOR =
    void add(E elem);
    bool remove(E elem);
    bool search(E elem) const;
    int nrOccurrences(E elem) const;
    int size() const;
    E getAt(int position) const;
    ~Collection();
};

#include "Collection.tpp"

#endif // SEM3_BANCOMAT_COLLECTION_H
