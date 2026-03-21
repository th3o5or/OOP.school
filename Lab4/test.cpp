#include <bits/stdc++.h>
#include "test.h"
#include <assert.h>
#include "patrat.h"

using namespace std;

void MyTests()
{
    Patrat p1(5);
    assert(p1.getLatura() == 5); // Verificam crearea corecta cu latura 5
    Patrat p2 = p1;
    assert(p1 == p2); // verificam operaorul de copiere si de egalitate
    Patrat p3;
    assert(p3.getLatura() == 0); // verificam constructorul implicit
    p3 = p2;
    assert(p2 == p3);                // verificam operatorul de atribuire
    assert(p1.getAria() == 25);      // verificam functia de arie
    assert(p1.getPerimetru() == 20); // verificam functia de perimetru
}