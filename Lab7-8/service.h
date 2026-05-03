#pragma once
#include "repo.h"

class Service
{
private:
    Repo istoric[100];
    int nrUndo;
    Repo repository;
    void salveazaIstoric();

public:
    Service();
    ~Service();

    void adaugaCheltuiala(int nrAp, int suma, const char *tip);

    void eliminaDupaApartament(int nrAp);
    void eliminaInterval(int startAp, int endAp);
    void eliminaDupaTip(const char *tip);
    void inlocuiesteSuma(int nrAp, const char *tip, int sumaNoua);

    Repo getAll() const;
    Repo filtreazaApartament(int nrAp) const;
    Repo filtreazaMaiMare(int suma) const;
    Repo filtreazaEgala(int suma) const;

    int sumaTotalaTip(const char *tip) const;
    Cheltuiala maxCheltuialaApartament(int nrAp) const;
    Repo sorteazaDescrescatorTip(const char *tip) const;

    void pastreazaDoarTip(const char *tip);
    void pastreazaDoarMaiMic(int suma);

    bool undo();
};
