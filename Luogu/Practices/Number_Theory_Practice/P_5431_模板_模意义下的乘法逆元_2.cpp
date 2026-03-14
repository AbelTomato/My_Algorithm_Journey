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

ll n, p, k;
const int maxn = 5e6 + 10;
ll a[maxn], pre_fix[maxn], inpref[maxn];

ll ex_gcd(ll a, ll b, ll &x, ll &y)
{
    if (b == 0)
    {
        x = 1, y = 0;
        return a;
    }

    ll res = ex_gcd(b, a % b, y, x);
    y -= a / b * x;

    return res;
}

ll inverse(ll a, ll p)
{
    ll x, y;
    ex_gcd(a, p, x, y);
    return (x % p + p) % p;
}

int read()
{
    int p = 0;
    char f = getchar();
    while (f < '0' || f > '9')
        f = getchar();
    while ('0' <= f && f <= '9')
    {
        p = p * 10 + f - '0';
        f = getchar();
    }
    return p;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    n = read(), p = read(), k = read();
    pre_fix[0] = 1;
    for (int i = 1; i <= n; i++)
    {
        a[i] = read();
        pre_fix[i] = (pre_fix[i - 1] * a[i]) % p;
    }

    inpref[n] = inverse(pre_fix[n], p);
    for (int i = n - 1; i >= 1; i--)
        inpref[i] = (inpref[i + 1] * a[i + 1]) % p;

    ll kp = 1 % p, ans = 0;
    for (int i = 1; i <= n; i++)
    {
        kp = (kp * k) % p;
        ll inv = (inpref[i] * pre_fix[i - 1]) % p;
        ans = (ans + kp * inv) % p;
    }

    cout << (ans % p + p) % p;

    return 0;
}