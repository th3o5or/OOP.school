#include <iostream>
#include "manager.h"

using namespace std;

ManagerPatrate::ManagerPatrate(int CapacitateInitiala)
{
    capacitate = CapacitateInitiala;
    n = 0;
    sir = new Patrat[capacitate];
}
ManagerPatrate::~ManagerPatrate()
{
    delete[] sir;
}
void ManagerPatrate::redimensioneaza()
{
    int Nouacapacitate = capacitate * 2;
    Patrat *sirNou = new Patrat[Nouacapacitate];
    for (int i = 0; i < n; i++)
    {
        sirNou[i] = sir[i];
    }
    delete[] sir;
    sir = sirNou;
    capacitate = Nouacapacitate;
}
void ManagerPatrate::AdaugaPatrat(int a, int b, int c)
{
    if (n == capacitate)
    {
        redimensioneaza();
    }
    sir[n] = Patrat(a, b, c);
    n++;
}
void ManagerPatrate::AdaugaPatrate()
{
    int nr;
    cout << "Numar patrate:" << endl;
    cin >> nr;
    for (int i = 0; i < nr; i++)
    {
        if (n == capacitate)
        {
            redimensioneaza();
        }
        int a, b, l;
        cout << "X , Y , Latura:" << endl;
        cin >> a >> b >> l;
        sir[n] = Patrat(a, b, l);
        n++;
    }
}
void ManagerPatrate::AfisareTot()
{
    for (int i = 0; i < n; i++)
    {
        cout << "X:" << sir[i].getX() << " Y:" << sir[i].getY() << " Latura " << sir[i].getLatura() << endl;
    }
}
void ManagerPatrate::CelMaiMare(int &a, int &b, int &c)
{
    int pos = 0;
    int ar = 0;
    for (int i = 0; i < n; i++)
    {
        if (sir[i].getAria() > ar)
        {
            ar = sir[i].getAria();
            pos = i;
        }
    }
    cout << "X:" << sir[pos].getX() << " Y:" << sir[pos].getY() << " Latura" << sir[pos].getLatura() << endl;
    a = sir[pos].getX();
    b = sir[pos].getY();
    c = sir[pos].getLatura();
}
void ManagerPatrate::PatratCadran1(int &a, int &b, int &c)
{
    for (int i = 0; i < n; i++)
    {
        if (sir[i].cadran1())
        {
            a = sir[i].getX();
            b = sir[i].getY();
            c = sir[i].getLatura();
            cout << "X:" << sir[i].getX() << " Y:" << sir[i].getY() << " Latura" << sir[i].getLatura() << endl;
        }
    }
}
void ManagerPatrate::CeaMaiLungaSecventa(int &a, int &b)
{

    int l = 0, r = 1;
    int x = 0, y = 1;
    for (int i = 1; i < n; i++)
    {
        if (sir[i].getLatura() == sir[i - 1].getLatura())
        {
            y = i;
        }
        else
        {
            x = i;
            y = i;
        }
        if (y - x > r - l)
        {
            r = y;
            l = x;
        }
    }
    if (y - x > r - l)
    {
        r = y;
        l = x;
    }
    cout << l << " " << r << endl;
    a = l;
    b = r;
}
