
#include "RepoTranzactii.h"

// constructor
RepoTranzactii::RepoTranzactii()
{
    capacity = 10;
    size = 0;
    tranzactii = new Tranzactie[capacity];
}

// resize
void RepoTranzactii::resize()
{
    capacity *= 2;
    Tranzactie *newArr = new Tranzactie[capacity];
    for (int i = 0; i < size; i++)
        newArr[i] = tranzactii[i]; // copy
    delete[] tranzactii;
    tranzactii = newArr;
}

// add
void RepoTranzactii::add(const Tranzactie &t)
{
    if (size == capacity)
        resize();
    tranzactii[size++] = t; // operator=
}

// size
int RepoTranzactii::getSize() const
{
    return size;
}

// get
Tranzactie RepoTranzactii::get(int index) const
{
    return tranzactii[index];
}

// destructor
RepoTranzactii::~RepoTranzactii()
{
    delete[] tranzactii;
}