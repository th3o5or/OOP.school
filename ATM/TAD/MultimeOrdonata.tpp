#include "MultimeOrdonata.h"

// constructor
template <typename E>
MultimeOrdonata<E>::MultimeOrdonata(bool (*comp)(E, E))
{
    capacitate = 10;
    noElems = 0;
    elems = new E[capacitate];
    comparator = comp;
}

// copy constructor
template <typename E>
MultimeOrdonata<E>::MultimeOrdonata(const MultimeOrdonata<E> &m)
{
    capacitate = m.capacitate;
    noElems = m.noElems;
    comparator = m.comparator;

    elems = new E[capacitate];
    for (int i = 0; i < noElems; i++)
        elems[i] = m.elems[i];
}

// resize
template <typename E>
void MultimeOrdonata<E>::resize()
{
    capacitate *= 2;
    E *newElems = new E[capacitate];
    for (int i = 0; i < noElems; i++)
        newElems[i] = elems[i];
    delete[] elems;
    elems = newElems;
}

// search (pozitie de inserare)
template <typename E>
int MultimeOrdonata<E>::search(E e)
{
    int i = 0;
    while (i < noElems && comparator(elems[i], e))
        i++;
    return i;
}

// existenta
template <typename E>
bool MultimeOrdonata<E>::ifExist(E e)
{
    int pos = search(e);
    return (pos < noElems && elems[pos] == e);
}

// add
template <typename E>
void MultimeOrdonata<E>::add(E e)
{
    if (ifExist(e))
        return;
    if (noElems == capacitate)
        resize();
    int pos = search(e);
    for (int i = noElems; i > pos; i--)
        elems[i] = elems[i - 1];
    elems[pos] = e;
    noElems++;
}

// size
template <typename E>
int MultimeOrdonata<E>::size()
{
    return noElems;
}

// getAt
template <typename E>
E MultimeOrdonata<E>::getAt(int pozitie)
{
    return elems[pozitie];
}

// remove
template <typename E>
int MultimeOrdonata<E>::remove(E e)
{
    int pos = search(e);
    if (pos >= noElems || elems[pos] != e)
        return 0;
    for (int i = pos; i < noElems - 1; i++)
        elems[i] = elems[i + 1];
    noElems--;
    return 1;
}

// destructor
template <typename E>
MultimeOrdonata<E>::~MultimeOrdonata()
{
    delete[] elems;
}