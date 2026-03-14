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

int n, m;
const ll mod = 1e9 + 7;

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

ll inv(ll a, ll p)
{
    return quick_pow(a, p - 2, p);
}

class fenwick_tree
{
private:
    int n;
    vector<ll> bit;

public:
    fenwick_tree(const int n)
    {
        this->n = n;
        bit.resize(n + 1, 0);
    }

    int lowbit(int x)
    {
        return x & (-x);
    }

    void update(int idx, ll val)
    {
        while (idx <= n)
        {
            bit[idx] = (bit[idx] + val % mod + mod) % mod;
            idx += lowbit(idx);
        }
    }

    ll query_prefix(int idx)
    {
        ll res = 0;
        while (idx)
        {
            res += bit[idx];
            idx -= lowbit(idx);
        }
        return res;
    }

    ll query_range(int l, int r)
    {
        return (query_prefix(r) - query_prefix(l - 1) + mod) % mod;
    }

    void initialize(vector<ll> &arr)
    {
        for (int i = 1; i <= n; i++)
            update(i, arr[i]);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    vector<ll> b(n + 1), sqb(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> b[i], sqb[i] = b[i] * b[i];

    fenwick_tree ft1(n), ft2(n);
    ft1.initialize(b);
    ft2.initialize(sqb);

    int op;
    ll x, y;
    while (m--)
    {
        cin >> op >> x >> y;

        if (op == 1)
        {
            ll old_val = ft1.query_range(x, x);
            ft1.update(x, y - old_val);

            old_val = ft2.query_range(x, x);
            ft2.update(x, ((y % mod) * (y % mod) % mod - old_val + mod) % mod);
        }
        else
        {
            ll sum1 = ft1.query_range(x, y);
            ll sum2 = ft2.query_range(x, y);
            ll len = y - x + 1;
            ll a = ((len % mod) * (sum2 % mod) % mod - (sum1 % mod) * (sum1 % mod) % mod + mod) % mod;
            a = (a + mod) % mod;
            ll b = inv((len % mod) * (len % mod) % mod, mod);
            ll ans = (a * b) % mod;

            cout << ans << "\n";
        }
    }

    return 0;
}