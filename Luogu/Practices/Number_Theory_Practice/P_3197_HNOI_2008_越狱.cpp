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

ll n, m;
const ll mod = 1e5 + 3;

ll quick_pow(ll a, ll b, ll p)
{
    ll res = 1 % p;
    while (b)
    {
        if (b & 1)
            res = ((res * a) % p + p) % p;
        a = ((a * a) % p + p) % p;
        b >>= 1;
    }

    return (res % p + p) % p;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> m >> n;

    if (n == 1)
    {
        cout << 0;
        return 0;
    }

    ll total = (quick_pow(m, n, mod) % mod + mod) % mod;
    ll ans = (m % mod + mod) % mod;
    ans = ((ans * quick_pow(m - 1, n - 1, mod)) % mod + mod) % mod;
    ans = ((total - ans) % mod + mod) % mod;

    cout << ans;

    return 0;
}