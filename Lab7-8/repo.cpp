#include "repo.h"

Repo::Repo()
{
    nrElemente = 0;
}

Repo::~Repo()
{
}

void Repo::addElem(const Cheltuiala &c)
{
    if (nrElemente < 100)
    {

        elemente[nrElemente] = c;
        nrElemente++;
    }
}

const Cheltuiala *Repo::getAll() const
{
    return elemente;
}
void Repo::stergeLaPozitie(int index)
{
    if (index >= 0 && index < nrElemente)
    {
        for (int i = index; i < nrElemente - 1; i++)
        {
            elemente[i] = elemente[i + 1];
        }
        nrElemente--;
    }
}
int Repo::getSize() const
{
    return nrElemente;
}