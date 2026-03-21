#include <bits/stdc++.h>

using namespace std;
using ll = long long;
void read(int *&v, int &n)
{
    cout << "Numarul de elemente: ";
    cin >> n;
    delete[] v;
    v = new int[n];
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
}
void write(int *&v, int &n)
{
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}

pair<int, int> prop1(int *v, int n)
{
    int l = 0, r = 0, len = 0;
    int x = 0, y = 0, tem = 0;

    for (int i = 1; i < n; i++)
    {
        if (v[i - 1] < v[i])
        {
            y = i;
        }
        else
        {
            if (y - x > len)
            {
                l = x;
                r = y;
                len = y - x;
            }
            x = i;
            y = i;
        }
    }
    if (y - x > len)
    {
        l = x;
        r = y;
        len = y - x;
    }
    for (int i = l; i <= r; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
    return {l, r};
}
pair<int, int> prop2(int *v, int n)
{
    int a, b, c;
    int l = 0, r = min(2, n);
    int x = 0, y = 0;
    for (int i = 0; i < n - 3; i++)
    {
        a = v[i], b = v[i + 1], c = v[i + 2];
        if (a == b)
        {
            b = 0;
        }
        if (a == c)
        {
            c = 0;
        }
        if (b == c)
        {
            c = 0;
        }
        for (int j = i + 3; j < n; j++)
        {
            if (v[j] == a || v[j] == b || v[j] == c || a == 0 || b == 0 || c == 0)
            {
                if (j - i > r - l)
                {
                    l = i;
                    r = j;
                }
                if (a == 0)
                {
                    a = v[j];
                }
                else if (b == 0)
                {
                    b = v[j];
                }
                else if (c == 0)
                {
                    c = v[j];
                }
            }
            else
            {
                break;
            }
        }
    }
    for (int i = l; i <= r; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
    return {l, r};
}
void menu()
{
    int *v = nullptr;
    int n;
    while (true)
    {
        ll a;
        cout << "1 citire; 2 afisare; 3 prop1; 4 prop2; 5 exit :" << endl;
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
            prop1(v, n);
        }
        else if (a == 4)
        {
            prop2(v, n);
        }
        else if (a == 5)
        {
            return;
        }
    }
}