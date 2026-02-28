#include <bits/stdc++.h>
#include "test.h"
#include <assert.h>
#include "alg.h"
using namespace std;

void myTests()
{
    pair<long long, long> p = alg1(4);
    assert(p.first == 2);
    assert(p.second == 2);
}