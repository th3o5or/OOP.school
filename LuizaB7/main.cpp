#include <iostream>
#include <cassert>
#include <cstring>
#include "Cheltuiala.h"
#include "Repo.h"

using namespace std;

void testCheltuiala()
{

    Cheltuiala c1;
    assert(c1.getTip() == nullptr);

    Cheltuiala c2("mancare");
    assert(strcmp(c2.getTip(), "mancare") == 0);

    Cheltuiala c3(c2);
    assert(strcmp(c3.getTip(), "mancare") == 0);

    c1 = c3;
    assert(strcmp(c1.getTip(), "mancare") == 0);
    c1.setTip("internet");
    assert(strcmp(c1.getTip(), "internet") == 0);

    assert((c2 == c3) == true);

    cout << "Testele pentru clasa Cheltuiala au trecut!" << endl;
}

void testRepo()
{
    Repo repo;

    assert(repo.getSize() == 0);

    Cheltuiala c1("menaj");
    Cheltuiala c2("transport");

    repo.addElem(c1);
    repo.addElem(c2);
    assert(repo.getSize() == 2);

    Cheltuiala *toate = repo.getAll();
    assert(strcmp(toate[0].getTip(), "menaj") == 0);
    assert(strcmp(toate[1].getTip(), "transport") == 0);

    cout << "Testele pentru clasa Repo au trecut!" << endl;
}

int main()
{
    testCheltuiala();
    testRepo();

    cout << "\nfinalizata cu succes!" << endl;

    return 0;
}