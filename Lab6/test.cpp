
#include <bits/stdc++.h>
#include "test.h"
#include <assert.h>
#include "patrat.h"
#include "manager.h"

using namespace std;

void MyTests()
{
    Patrat p1(1, 1, 5);
    assert(p1.getLatura() == 5); // Verificam crearea corecta cu latura 5
    Patrat p2 = p1;
    assert(p1 == p2); // verificam operaorul de copiere si de egalitate
    Patrat p3;
    assert(p3.getLatura() == 0); // verificam constructorul implicit
    p3 = p2;
    assert(p2 == p3);                // verificam operatorul de atribuire
    assert(p1.getAria() == 25);      // verificam functia de arie
    assert(p1.getPerimetru() == 20); // verificam functia de perimetru

    int a, b, c;
    ManagerPatrate t = ManagerPatrate();
    t.AdaugaPatrat(1, 1, 3);
    t.AdaugaPatrat(2, 2, 3);
    t.AdaugaPatrat(3, 3, 3);
    t.AdaugaPatrat(1, 1, 2);
    t.AdaugaPatrat(2, 2, 2);
    t.AdaugaPatrat(2, 2, 5);

    t.CelMaiMare(a, b, c);
    assert(a == 2 && b == 2 && c == 5);

    ManagerPatrate tt = ManagerPatrate();
    tt.AdaugaPatrat(-1, -1, 3);
    tt.AdaugaPatrat(-2, 1, 3);
    tt.AdaugaPatrat(2, -1, 3);
    tt.AdaugaPatrat(1, 2, 2);
    tt.AdaugaPatrat(2, 2, 1);
    tt.AdaugaPatrat(3, 2, 4);

    tt.PatratCadran1(a, b, c);
    assert(a == 1 && b == 2 && c == 2);

    tt.CeaMaiLungaSecventa(a, b);
    assert(a == 3 && b == 5);
}