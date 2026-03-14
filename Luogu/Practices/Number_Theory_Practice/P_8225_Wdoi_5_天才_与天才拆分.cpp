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

int t;
ll n, k;

void solve()
{
    cin >> k >> n;
    ll num = 0, p = 1;
    for (int i = 1; i <= k; i++)
    {
        num += 9 * p;
        p *= 10;
    }

    cout << (n % num == 0 ? "aya" : "baka") << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
        solve();

    return 0;
}