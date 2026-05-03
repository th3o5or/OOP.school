#include "Repo.h"

Repo::Repo()
{
    this->size = 0;
}

Repo::~Repo()
{
}

void Repo::addElem(const Cheltuiala &c)
{
    if (this->size < 100)
    {
        this->elemente[this->size] = c;
        this->size++;
    }
}

Cheltuiala *Repo::getAll()
{
    return this->elemente;
}

int Repo::getSize() const
{
    return this->size;
}