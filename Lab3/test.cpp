#include <bits/stdc++.h>
#include "test.h"
#include <assert.h>
#include "alg.h"

using namespace std;

void myTests()
{
    // pentru punctul 1
    pair<int, int> a, b, c;
    int dim1 = 7;
    int *vt1 = new int[7]{1, 2, 3, 4, 1, 2, 3};
    int *vt2 = new int[7]{1, 2, 3, 4, 5, 6, 7};
    int *vt3 = new int[7]{1, 2, 3, 1, 2, 3, 4};
    a = prop1(vt1, dim1);
    b = prop1(vt2, dim1);
    c = prop1(vt3, dim1);
    assert(a.first == 0);
    assert(a.second == 3);
    assert(b.first == 0);
    assert(b.second == 6);
    assert(c.first == 3);
    assert(c.second == 6);

    // pentru punctul 9
    pair<int, int> x, y, z;
    int dim2 = 7;
    int *at1 = new int[7]{1, 1, 1, 1, 1, 1, 1};
    int *at2 = new int[7]{1, 2, 3, 4, 5, 4, 5};
    int *at3 = new int[7]{1, 2, 3, 1, 2, 3, 4};
    x = prop2(at1, dim2);
    y = prop2(at2, dim2);
    z = prop2(at3, dim2);
    assert(x.first == 0);
    assert(x.second == 6);
    assert(y.first == 2);
    assert(y.second == 6);
    assert(z.first == 0);
    assert(z.second == 5);
}