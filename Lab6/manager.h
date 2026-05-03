#include <bits/stdc++.h>
#include "patrat.h"

using namespace std;

class ManagerPatrate
{
private:
    stack<Patrat> sir;

public:
    ManagerPatrate();
    ~ManagerPatrate();

    void AdaugaPatrat(int a, int b, int c);
    void AdaugaPatrate();
    void AfisareTot();
    void CelMaiMare(int &a, int &b, int &c);
    void PatratCadran1(int &a, int &b, int &c);
    void CeaMaiLungaSecventa(int &a, int &b);
};
