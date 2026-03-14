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

int n;
ll max_pos;
struct cow
{
    ll v, x;
};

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
        if (l > r)
            return 0;
        return query(r) - query(l - 1);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    vector<cow> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].v >> a[i].x;
        max_pos = max(max_pos, a[i].x);
    }

    sort(a.begin() + 1, a.end(), [](auto &a, auto &b)
         { return a.v < b.v; });

    ll ans = 0;
    fenwick_tree ft(max_pos), cnt(max_pos);
    for (int i = 1; i <= n; i++)
    {
        ll now_pos = a[i].x, now_val = a[i].v;
        ll less_cnt = cnt.query(now_pos - 1), greater_cnt = cnt.query_range(now_pos + 1, max_pos);
        ll less_sum = ft.query(now_pos - 1), greater_sum = ft.query_range(now_pos + 1, max_pos);

        ans += now_val * (less_cnt * now_pos - less_sum + greater_sum - greater_cnt * now_pos);

        ft.update(now_pos, now_pos);
        cnt.update(now_pos, 1);
    }

    cout << ans;

    return 0;
}