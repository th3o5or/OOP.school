#include <bits/stdc++.h>
#include "alg.h"
using namespace std;
using ll = long long;

void bubble_sort(vector<ll> &v) // O(n^2)
{
    bool a = true;
    while (a)
    {
        a = false;
        for (int i = 0; i < v.size() - 1; i++)
        {
            if (v.at(i) > v.at(i + 1))
            {
                swap(v.at(i), v.at(i + 1));
                a = true;
            }
        }
    }
}
void merge(vector<ll> &v, ll left, ll mid, ll right)
{
    ll n1 = mid - left + 1;
    ll n2 = right - mid;
    vector<ll> l(n1), r(n2);

    for (int i = 0; i < n1; i++)
    {
        l[i] = v[left + i];
    }
    for (int i = 0; i < n2; i++)
    {
        r[i] = v[mid + 1 + i];
    }
    ll i = 0, j = 0, k = left;
    while (i < n1 && j < n2)
    {
        if (l[i] < r[j])
        {
            v[k] = l[i];
            i++;
        }
        else
        {
            v[k] = r[j];
            j++;
        }
        k++;
    }
    while (i < n1)
    {
        v[k] = l[i];
        i++;
        k++;
    }
    while (i < n2)
    {
        v[k] = r[j];
        j++;
        k++;
    }
}
void merge_sort(vector<ll> &v, ll left, ll right)
{
    if (left >= right)
    {
        return;
    }
    ll mid = (left + right) / 2;
    merge_sort(v, left, mid);
    merge_sort(v, mid + 1, right);
    merge(v, left, mid, right);
}
int main()
{
    vector<ll> v = {9, 8, 7, 6, 5, 4, 3, 2};
    // bubble_sort(v);
    merge_sort(v, 0, v.size() - 1);
    for (auto &e : v)
    {
        cout << e << " ";
    }
}