#include <bits/stdc++.h>
#include "test.h"
#include <assert.h>
#include "alg.h"

using namespace std;

void myTests()
{
    // pentru punctul 8
    pair<int, int> a, b, c;
    int dim1 = 8;
    int av[] = {1, -1, 1, -1, 1, -1, 1, -1}; // 1 sir simplu care indeplineste conditia
    int bv[] = {-1, 1, 1, 0, 2, -2, 2, -2};  // 2 siruri care indeplinesc condita
    int cv[] = {-1, 1, -1, 0, 0, 2, -2, 2};  // 2 siruri de lungimi egale care indeplinesc conditia
    a = secventa8(av, dim1);
    b = secventa8(bv, dim1);
    c = secventa8(cv, dim1);
    assert(a.first == 0);
    assert(a.second == 8);
    assert(b.first == 4);
    assert(b.second == 8);
    assert(c.first == 0);
    assert(c.second == 4);

    // pentru punctul 9
    pair<int, int> x, y, z;
    int dim2 = 6;
    int xv[] = {1, 2, 3, 4, 5, 6};
    int yv[] = {0, 0, 0, 0, 0, 6};
    int zv[] = {1, 1, 1, 1, 1, 0};
    x = secventa9(xv, dim2, 6);
    y = secventa9(yv, dim2, 6);
    z = secventa9(zv, dim2, 6);
    assert(x.first == 0);
    assert(x.second == 3);
    assert(y.first == 0);
    assert(y.second == 6);
    assert(z.first == 0);
    assert(z.second == 0);
}