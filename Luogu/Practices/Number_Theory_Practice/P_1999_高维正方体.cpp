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

ll a, b;
const ll mod = 1e9 + 7;
const int maxn = 1e5 + 10;
ll fac[maxn];

ll quick_pow(ll a, ll b, ll p)
{
    ll res = 1 % p;

    while (b)
    {
        if (b & 1)
            res = (res * a) % p;
        a = (a * a) % p;
        b >>= 1;
    }

    return res;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> a >> b;

    if (a < b)
    {
        cout << 0;
        return 0;
    }

    fac[0] = fac[1] = 1;
    for (int i = 2; i < maxn; i++)
        fac[i] = (fac[i - 1] * i) % mod;

    ll ans = (fac[a] * quick_pow((fac[b] * fac[a - b]) % mod, mod - 2, mod)) % mod;
    ans = (ans * quick_pow(2, a - b, mod)) % mod;

    cout << ans;

    return 0;
}