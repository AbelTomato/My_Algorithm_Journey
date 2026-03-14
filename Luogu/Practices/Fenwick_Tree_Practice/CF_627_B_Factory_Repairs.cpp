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

ll n, k, a, b, q;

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
            bit[idx] += val;
            idx += lowbit(idx);
        }
    }

    ll query(int idx)
    {
        ll sum = 0;
        while (idx)
        {
            sum += bit[idx];
            idx -= lowbit(idx);
        }

        return sum;
    }

    ll query_range(int l, int r)
    {
        return query(r) - query(l - 1);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k >> a >> b >> q;
    fenwick_tree fta(n), ftb(n);

    int op;
    while (q--)
    {
        cin >> op;

        if (op == 1)
        {
            int d;
            ll val;
            cin >> d >> val;

            ll val1 = fta.query_range(d, d);
            ll val2 = ftb.query_range(d, d);

            if (val1 + val <= a)
                fta.update(d, val);
            else
                fta.update(d, a - val1);

            if (val2 + val <= b)
                ftb.update(d, val);
            else
                ftb.update(d, b - val2);
        }
        else
        {
            int p;
            cin >> p;
            ll sum1 = 0, sum2 = 0;

            if (p > 1)
                sum1 = ftb.query_range(1, p - 1);
            if (p + k <= n)
                sum2 = fta.query_range(p + k, n);

            cout << sum1 + sum2 << "\n";
        }
    }

    return 0;
}