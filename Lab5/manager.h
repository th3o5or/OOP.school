#include <iostream>
#include "patrat.h"

using namespace std;

class ManagerPatrate
{
private:
    Patrat *sir;
    int capacitate;
    int n;

    void redimensioneaza();

public:
    ManagerPatrate(int capacitateInitiala = 2);
    ~ManagerPatrate();

    void AdaugaPatrat(int a, int b, int c);
    void AdaugaPatrate();
    void AfisareTot();
    void CelMaiMare(int &a, int &b, int &c);
    void PatratCadran1(int &a, int &b, int &c);
    void CeaMaiLungaSecventa(int &a, int &b);
};
