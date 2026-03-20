#include <bits/stdc++.h>

using namespace std;
using ll = long long;
void read(int *v, int &n)
{
    cout << "Numarul de elemente: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
}
void write(int *v, int &n)
{
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}
void menu(int *v)
{
    int n;
    while (true)
    {
        ll a;
        cout << "1 citire; 2 afisare; 3 exit :" << endl;
        cin >> a;
        if (a == 1)
        {
            read(v, n);
        }
        else if (a == 2)
        {
            write(v, n);
        }
        else
        {
            return;
        }
    }
}