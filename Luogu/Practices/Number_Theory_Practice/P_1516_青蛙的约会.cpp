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

ll x, y, m, n, l;

ll exgcd(ll a, ll b, ll &x, ll &y)
{
    if (b == 0)
    {
        x = 1, y = 0;
        return a;
    }

    ll res = exgcd(b, a % b, y, x);
    y -= (a / b) * x;

    return res;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> x >> y >> m >> n >> l;
    ll a = m - n, b = l, c = y - x;

    if (a == 0)
    {
        if ((c % l + l) % l == 0)
            cout << 0;
        else
            cout << "Impossible";

        return 0;
    }

    if (a < 0)
        a = -a, c = -c;

    ll u, v;
    ll d = exgcd(a, b, u, v);

    if (c % d != 0)
    {
        cout << "Impossible";
        return 0;
    }

    ll mod = l / d;
    ll k = (u * (c / d) % mod + mod) % mod;
    cout << k;

    return 0;
}