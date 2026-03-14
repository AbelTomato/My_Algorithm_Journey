#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int k;
set<ll> pos_set;
vector<ll> pos;
const int maxk = 1e5 + 10;
ll x[maxk], y[maxk];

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
};

ll merge_sort(vector<ll> &a, int l, int r)
{
    if (l >= r)
        return 0;

    int mid = ((l + r) >> 1);
    ll cnt = 0;
    cnt += merge_sort(a, l, mid);
    cnt += merge_sort(a, mid + 1, r);

    vector<ll> temp;
    int i = l, j = mid + 1;

    while (i <= mid && j <= r)
    {
        if (a[i] <= a[j])
            temp.push_back(a[i++]);
        else
        {
            temp.push_back(a[j++]);
            cnt += mid - i + 1;
        }
    }

    while (i <= mid)
        temp.push_back(a[i++]);
    while (j <= r)
        temp.push_back(a[j++]);

    for (int k = l; k <= r; k++)
        a[k] = temp[k - l];

    return cnt;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> k;
    for (int i = 1; i <= k; i++)
    {
        cin >> x[i] >> y[i];
        pos_set.insert(x[i]);
        pos_set.insert(y[i]);
    }

    for (auto x : pos_set)
        pos.push_back(x);

    sort(pos.begin(), pos.end()); // 离散化位置
    vector<ll> orig = pos;        // 记录原来的下标位置
    int m = (int)pos.size();
    auto get_orig = [&](ll val)
    {
        return lower_bound(orig.begin(), orig.end(), val) - orig.begin();
    };

    for (int i = 1; i <= k; i++)
        swap(pos[get_orig(x[i])], pos[get_orig(y[i])]);

    ll ans = 0;
    for (int i = 0; i < m; i++)
    {
        int j = get_orig(pos[i]);
        ll coord_diff = llabs(pos[i] - orig[i]);
        int idx_diff = abs(j - i);

        ans += coord_diff - idx_diff;
    }

    fenwick_tree ft(m);
    for (int i = m - 1; i >= 0; i--)
    {
        int j = get_orig(pos[i]) + 1;
        ans += ft.query(j - 1);
        ft.update(j, 1);
    }

    // ans += merge_sort(pos, 0, (int)pos.size() - 1);
    cout << ans;

    return 0;
}