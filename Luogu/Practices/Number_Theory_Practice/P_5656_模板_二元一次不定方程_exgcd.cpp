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
ll a, b, c;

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

ll get_bound(ll a, ll b, int type)
{
    if (type == 1)
        return ceil(1.0 * a / b);
    else
        return floor(1.0 * a / b);
}

void solve()
{
    cin >> a >> b >> c;
    ll u, v;
    ll d = exgcd(a, b, u, v);

    if (c % d != 0)
        return void(cout << "-1\n");

    ll n = a / d, m = b / d;
    ll k = c / d;
    ll x0 = k * u, y0 = k * v;

    ll l = get_bound(1 - y0, n, 1), r = get_bound(x0 - 1, m, 2);

    if (l > r)
        cout << x0 - m * r << " " << y0 + n * l << "\n";
    else
        cout << r - l + 1 << " " << x0 - m * r << " " << y0 + n * l << " " << x0 - m * l << " " << y0 + n * r << "\n";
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