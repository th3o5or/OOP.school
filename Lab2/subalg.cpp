#include <bits/stdc++.h>

using namespace std;

using ll = long long;

void read(int v[], int &n)
{
    cout << "Numarul de elemente din lista:" << endl;
    cin >> n;

    cout << "Elementele:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
}
void write(int v[], int &n)
{
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}
pair<int, int> secventa8(int v[], int &n)
{
    int l = 0, r = 0, x = 0, y = 0;
    ll len = 1;
    for (int i = 1; i < n; i++)
    {
        if (v[i] / abs(v[i]) != v[i - 1] / abs(v[i - 1]))
        {
            y = i;
            if (y - x + 1 > r - l + 1)
            {
                r = y;
                l = x;
            }
        }
        else
        {
            x = i;
            y = i;
        }
    }
    for (int i = l; i <= r; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
    return {l, r + 1};
}
pair<int, int> secventa9(int v[], int &n, int k)
{
    int sum = 0;
    int l = 0, r = 0, x = 0;
    for (int i = 0; i < n; i++)
    {
        if (sum == k && i - x > r - l)
        {
            r = i;
            l = x;
        }
        sum += v[i];
        while (sum > k)
        {
            sum -= v[x];
            x++;
        }
    }
    if (sum == k && n - 1 - x > r - l)
    {
        r = n;
        l = x;
    }
    if (sum != k)
    {
        cout << "NU EXISTA" << endl;
        return {0, 0};
    }
    for (int i = l; i < r - 1; i++)
    {
        cout << v[i] << "+";
    }
    cout << v[r - 1] << "=" << k << endl;
    return {l, r};
}

void menu(int v[])
{
    int n;
    while (true)
    {
        ll a;
        cout << "1 citire; 2 afisare; 3 subsir8; 4 subsir9; 5 exit :" << endl;
        cin >> a;
        if (a == 1)
        {
            read(v, n);
        }
        else if (a == 2)
        {
            write(v, n);
        }
        else if (a == 3)
        {
            secventa8(v, n);
        }
        else if (a == 4)
        {
            cout << "Constanta:";
            int k;
            cin >> k;
            secventa9(v, n, k);
        }
        else
        {
            return;
        }
    }
}