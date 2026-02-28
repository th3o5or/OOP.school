#include <bits/stdc++.h>
#include <assert.h>

using namespace std;

long long russ(long long a, long long b)
{
    long long r = 0;
    while (a != 0)
    {
        if (a % 2 != 0)
        {
            r += b;
        }
        a = a / 2;
        b = b * 2;
    }
    return r;
}

long long readnum()
{
    long long n;
    cin >> n;
    return n;
}
void printresult(long long a)
{

    cout << a << endl;
}
int main()
{

    assert(russ(6, 8) == 48);
    assert(russ(2, 100) == 200);
    long long a = readnum();
    long long b = readnum();
    long long r = russ(a, b);
    printresult(r);
    return 0;
}
