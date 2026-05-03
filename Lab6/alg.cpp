#include <bits/stdc++.h>
#include "manager.h"
using namespace std;

void menu(ManagerPatrate &list)
{
    int a, b, c, d;
    while (true)
    {
        cout << "1.Aduagare Patrate, 2.Afisare Tor, 3.Cadran 1, 4.Cel mai mare, 5.Sir egal, 6.Exit" << endl;
        cin >> a;
        if (a == 1)
        {
            list.AdaugaPatrate();
        }
        else if (a == 2)
        {
            list.AfisareTot();
        }
        else if (a == 3)
        {
            list.PatratCadran1(a, b, c);
        }
        else if (a == 4)
        {
            list.CelMaiMare(b, c, d);
        }
        else if (a == 5)
        {
            list.CeaMaiLungaSecventa(b, c);
        }
        else
        {
            return;
        }
    }
}