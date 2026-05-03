#include "test.h"
#include "cheltuiala.h"
#include "repo.h"
#include "service.h"
#include <bits/stdc++.h>

void testCheltuiala()
{
    Cheltuiala c1;
    assert(c1.getNrApartament() == 0);
    assert(c1.getSuma() == 0);
    assert(strcmp(c1.getTip(), "") == 0);

    Cheltuiala c2(15, 150, "gaz");
    assert(c2.getNrApartament() == 15);
    assert(c2.getSuma() == 150);
    assert(strcmp(c2.getTip(), "gaz") == 0);

    Cheltuiala c3 = c2;
    assert(c3.getSuma() == 150);
    assert(strcmp(c3.getTip(), "gaz") == 0);

    c3.setSuma(200);
    c3.setTip("apa");
    assert(c3.getSuma() == 200);
    assert(strcmp(c3.getTip(), "apa") == 0);

    c1 = c3;
    assert(c1.getSuma() == 200);
    assert(strcmp(c1.getTip(), "apa") == 0);
}

void testRepo()
{
    Repo r;

    assert(r.getSize() == 0);

    Cheltuiala c1(10, 100, "gaz");
    Cheltuiala c2(15, 200, "apa");
    Cheltuiala c3(20, 300, "curent");

    r.addElem(c1);
    r.addElem(c2);
    r.addElem(c3);
    assert(r.getSize() == 3);

    const Cheltuiala *elemente = r.getAll();
    assert(elemente[0].getNrApartament() == 10);
    assert(elemente[1].getSuma() == 200);
    assert(strcmp(elemente[2].getTip(), "curent") == 0);

    r.stergeLaPozitie(1);

    assert(r.getSize() == 2);

    assert(elemente[0].getNrApartament() == 10);
    assert(elemente[1].getNrApartament() == 20);
    assert(strcmp(elemente[1].getTip(), "curent") == 0);
}

void testService()
{
    Service s;

    s.adaugaCheltuiala(10, 100, "gaz");
    s.adaugaCheltuiala(10, 50, "apa");
    s.adaugaCheltuiala(15, 200, "gaz");

    assert(s.getAll().getSize() == 3);

    s.eliminaDupaApartament(10);
    assert(s.getAll().getSize() == 1);
    assert(s.getAll().getAll()[0].getNrApartament() == 15);

    assert(s.undo() == true);
    assert(s.getAll().getSize() == 3);

    s.eliminaInterval(10, 12);
    assert(s.getAll().getSize() == 1);

    s.undo();

    s.eliminaDupaTip("gaz");
    assert(s.getAll().getSize() == 1);
    assert(strcmp(s.getAll().getAll()[0].getTip(), "apa") == 0);

    s.undo();

    s.inlocuiesteSuma(15, "gaz", 500);
    bool gasitModificat = false;
    for (int i = 0; i < s.getAll().getSize(); i++)
    {
        if (s.getAll().getAll()[i].getNrApartament() == 15 && s.getAll().getAll()[i].getSuma() == 500)
        {
            gasitModificat = true;
        }
    }
    assert(gasitModificat == true);

    Repo filtrate = s.filtreazaApartament(10);
    assert(filtrate.getSize() == 2);

    assert(s.sumaTotalaTip("apa") == 50);

    s.pastreazaDoarTip("apa");
    assert(s.getAll().getSize() == 1);
    assert(strcmp(s.getAll().getAll()[0].getTip(), "apa") == 0);
}

void ruleazaToateTestele()
{
    testCheltuiala();
    testService();
    testRepo();
    std::cout << "SUCCESS: Toate testele (Entitate, Repo, Service) au fost rulate corect!\n\n";
}