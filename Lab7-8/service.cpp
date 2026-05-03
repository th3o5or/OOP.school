#include "service.h"
#include <iostream>

Service::Service()
{
    nrUndo = 0;
}

Service::~Service() {}

void Service::salveazaIstoric()
{
    if (nrUndo < 100)
    {
        istoric[nrUndo] = repository;
        nrUndo++;
    }
}
void Service::adaugaCheltuiala(int nrAp, int suma, const char *tip)
{
    salveazaIstoric();
    Cheltuiala c(nrAp, suma, tip);
    repository.addElem(c);
}

void Service::eliminaDupaApartament(int nrAp)
{
    salveazaIstoric();

    for (int i = repository.getSize() - 1; i >= 0; i--)
    {
        if (repository.getAll()[i].getNrApartament() == nrAp)
        {
            repository.stergeLaPozitie(i);
        }
    }
}

void Service::eliminaInterval(int startAp, int endAp)
{
    salveazaIstoric();
    for (int i = repository.getSize() - 1; i >= 0; i--)
    {
        int ap = repository.getAll()[i].getNrApartament();
        if (ap >= startAp && ap <= endAp)
        {
            repository.stergeLaPozitie(i);
        }
    }
}

void Service::eliminaDupaTip(const char *tip)
{
    salveazaIstoric();
    for (int i = repository.getSize() - 1; i >= 0; i--)
    {
        if (strcmp(repository.getAll()[i].getTip(), tip) == 0)
        {
            repository.stergeLaPozitie(i);
        }
    }
}

void Service::inlocuiesteSuma(int nrAp, const char *tip, int sumaNoua)
{
    salveazaIstoric();
    const Cheltuiala *elemente = repository.getAll();
    for (int i = 0; i < repository.getSize(); i++)
    {
        if (elemente[i].getNrApartament() == nrAp && strcmp(elemente[i].getTip(), tip) == 0)
        {

            Cheltuiala cNoua(nrAp, sumaNoua, tip);
            repository.stergeLaPozitie(i);
            repository.addElem(cNoua);
        }
    }
}

Repo Service::getAll() const
{
    return repository;
}

Repo Service::filtreazaApartament(int nrAp) const
{
    Repo rez;
    const Cheltuiala *el = repository.getAll();
    for (int i = 0; i < repository.getSize(); i++)
    {
        if (el[i].getNrApartament() == nrAp)
            rez.addElem(el[i]);
    }
    return rez;
}

int Service::sumaTotalaTip(const char *tip) const
{
    int total = 0;
    const Cheltuiala *el = repository.getAll();
    for (int i = 0; i < repository.getSize(); i++)
    {
        if (strcmp(el[i].getTip(), tip) == 0)
            total += el[i].getSuma();
    }
    return total;
}

void Service::pastreazaDoarTip(const char *tip)
{
    salveazaIstoric();
    for (int i = repository.getSize() - 1; i >= 0; i--)
    {
        if (strcmp(repository.getAll()[i].getTip(), tip) != 0)
        {
            repository.stergeLaPozitie(i);
        }
    }
}

bool Service::undo()
{
    if (nrUndo > 0)
    {
        nrUndo--;
        repository = istoric[nrUndo];
        return true;
    }
    return false;
}