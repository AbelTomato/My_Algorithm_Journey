#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int q;
ll l, r;

void solve()
{
    cin >> l >> r;
    ll n = r - l + 1;
    ll t = n / 9;

    ll begin = l + 9 * t;
    ll num = r - begin + 1;
    ll sum = num * (begin + r) / 2;

    cout << sum % 9 << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> q;
    while (q--)
        solve();

    return 0;
}