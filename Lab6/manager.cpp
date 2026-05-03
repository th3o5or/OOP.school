#include <bits/stdc++.h>
#include "manager.h"

using namespace std;

ManagerPatrate::ManagerPatrate() {}
ManagerPatrate::~ManagerPatrate() {}

void ManagerPatrate::AdaugaPatrat(int a, int b, int c)
{

    sir.push(Patrat(a, b, c));
}
void ManagerPatrate::AdaugaPatrate()
{
    int nr;
    cout << "Numar patrate:" << endl;
    cin >> nr;
    for (int i = 0; i < nr; i++)
    {

        int a, b, l;
        cout << "X , Y , Latura:" << endl;
        cin >> a >> b >> l;
        sir.push(Patrat(a, b, l));
    }
}
void ManagerPatrate::AfisareTot()
{
    stack<Patrat> temp = sir;
    while (!temp.empty())
    {
        cout << "X:" << temp.top().getX() << " Y:" << temp.top().getY() << " Latura " << temp.top().getLatura() << endl;
        temp.pop();
    }
}
void ManagerPatrate::CelMaiMare(int &a, int &b, int &c)
{
    stack<Patrat> temp = sir;
    int pos = 0;
    int ar = 0;
    while (!temp.empty())
    {
        if (sir.top().getAria() > ar)
        {
            ar = temp.top().getAria();
            a = temp.top().getX();
            b = temp.top().getY();
            c = temp.top().getLatura();
        }
        temp.pop();
    }
    cout << a << " " << b << " " << c << endl;
}
void ManagerPatrate::PatratCadran1(int &a, int &b, int &c)
{
    stack<Patrat> temp = sir;
    while (!temp.empty())
    {
        if (temp.top().cadran1())
        {
            a = temp.top().getX();
            b = temp.top().getY();
            c = temp.top().getLatura();
            cout << a << " " << b << " " << c << endl;
        }
        temp.pop();
    }
}
void ManagerPatrate::CeaMaiLungaSecventa(int &a, int &b)
{
    stack<Patrat> temp = sir;
    int n = temp.size();
    Patrat t = temp.top();
    temp.pop();
    int l = 0, r = 0;
    int x = 0, y = 0;
    for (int i = 1; i < n && !temp.empty(); i++)
    {
        if (t.getLatura() == temp.top().getLatura())
        {
            y++;
        }
        else
        {
            if (y - x > r - l)
            {
                l = x;
                r = y;
            }
            y++;
            x = y;
            t = temp.top();
        }
        temp.pop();
    }
    if (y - x > r - l)
    {
        l = x;
        r = y;
    }
    a = l;
    b = r;
    cout << l << " " << r << endl;
}
