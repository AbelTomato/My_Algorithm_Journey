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

    cin >> a >> b;
    ll u, v;
    ll d = exgcd(a, b, u, v);
    ll n = a / d, m = b / d;

    ll t = floor(1.0 * (-u) / m);
    ll x = u + m * t, y = v - n * t;

    cout << d << "\n";
    cout << -x << " " << y;

    return 0;
}