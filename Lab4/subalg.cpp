#include <bits/stdc++.h>
#include "patrat.h"
using namespace std;

void menu()
{
    cout << "Creare patrat:" << endl;
    cout << "Lungimea laturi:";
    int l;
    cin >> l;
    cout << endl;
    Patrat p(l);
    while (true)
    {
        int a;
        cout << "1.Afiseaza latura; 2.Modifica latura; 3.Aria; 4.Perimetru; 5.Exit" << endl;
        cin >> a;
        if (a == 1)
        {
            cout << "Latura este:" << p.getLatura() << endl;
        }
        else if (a == 2)
        {
            int x;
            cout << "Noua valoare a laturi:" << endl;
            cin >> x;
            p.setLatura(x);
        }
        else if (a == 3)
        {
            cout << p.getAria() << endl;
        }
        else if (a == 4)
        {
            cout << p.getPerimetru() << endl;
        }
        else
        {
            return;
        }
    }
}