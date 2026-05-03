#include "Collection.h"

// constructor
template <typename E>
Collection<E>::Collection()
{
    capacity = 10;
    len = 0;
    elems = new Pereche<E>[capacity];
}

// copy constructor
template <typename E>
Collection<E>::Collection(const Collection<E> &other)
{
    capacity = other.capacity;
    len = other.len;
    elems = new Pereche<E>[capacity];
    for (int i = 0; i < len; i++)
        elems[i] = other.elems[i];
}

// add
template <typename E>
void Collection<E>::add(E elem)
{
    for (int i = 0; i < len; i++)
    {
        if (elems[i].elem == elem)
        {
            elems[i].frecv++;
            return;
        }
    }
    if (len == capacity)
        resize();
    elems[len].elem = elem;
    elems[len].frecv = 1;
    len++;
}

// remove
template <typename E>
bool Collection<E>::remove(E elem)
{
    for (int i = 0; i < len; i++)
    {
        if (elems[i].elem == elem)
        {
            elems[i].frecv--;

            if (elems[i].frecv == 0)
            {
                elems[i] = elems[len - 1];
                len--;
            }
            return true;
        }
    }
    return false;
}

// search
template <typename E>
bool Collection<E>::search(E elem) const
{
    for (int i = 0; i < len; i++)
        if (elems[i].elem == elem)
            return true;
    return false;
}

// nrOccurrences
template <typename E>
int Collection<E>::nrOccurrences(E elem) const
{
    for (int i = 0; i < len; i++)
        if (elems[i].elem == elem)
            return elems[i].frecv;
    return 0;
}

// size
template <typename E>
int Collection<E>::size() const
{
    int total = 0;
    for (int i = 0; i < len; i++)
        total += elems[i].frecv;
    return total;
}

// getAt
template <typename E>
E Collection<E>::getAt(int position) const
{
    if (position < 0 || position >= size())
        throw std::exception();

    int count = 0;

    for (int i = 0; i < len; i++)
    {
        for (int j = 0; j < elems[i].frecv; j++)
        {
            if (count == position)
                return elems[i].elem;
            count++;
        }
    }

    throw std::exception();
}

// resize
template <typename E>
void Collection<E>::resize()
{
    capacity *= 2;
    Pereche<E> *newElems = new Pereche<E>[capacity];
    for (int i = 0; i < len; i++)
        newElems[i] = elems[i];
    delete[] elems;
    elems = newElems;
}

// destructor
template <typename E>
Collection<E>::~Collection()
{
    delete[] elems;
}
