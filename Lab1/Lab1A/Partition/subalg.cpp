
#include <bits/stdc++.h>
#include "alg.h"
using namespace std;

bool prim(long long &a, long long &b)
{
    if (a <= 1 || b <= 1)
    {
        return false;
    }
    if (a != 0)
    {
        for (int i = 2; i < a; i++)
        {
            if (a % i == 0)
            {
                return false;
            }
        }
    }
    if (b != 2)
    {
        for (int i = 2; i < b; i++)
        {
            if (b % i == 0)
            {
                return false;
            }
        }
    }
    return true;
}
pair<long long, long long> alg1(long long n)
{
    for (long long i = 1; i < n; i++)
    {
        for (long long j = 1; j < n; j++)
        {
            if (prim(i, j) && i + j == n)
            {
                return {i, j};
            }
        }
    }
    return {0, 0};
}
long long readnum()
{
    long long n;
    cin >> n;
    return n;
}
void printresult(pair<long long, long long> a)
{
    if (a.first == 0)
    {
        cout << "nu sa gasit respund" << endl;
    }
    else
    {
        cout << a.first << "+" << a.second << "=" << a.first + a.second << endl;
    }
}
void prob1()
{
    long long n = readnum();
    pair<long long, long long> a = alg1(n);
    printresult(a);
}
