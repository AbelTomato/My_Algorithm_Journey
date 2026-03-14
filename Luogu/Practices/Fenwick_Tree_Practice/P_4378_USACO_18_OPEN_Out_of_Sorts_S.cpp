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
int ans;

class fenwick_tree
{
private:
    int n;
    vector<int> bit;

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

    void update(int idx, int val)
    {
        while (idx <= n)
        {
            bit[idx] += val;
            idx += lowbit(idx);
        }
    }

    int query(int idx)
    {
        int sum = 0;
        while (idx)
        {
            sum += bit[idx];
            idx -= lowbit(idx);
        }

        return sum;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    vector<pair<int, int>> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].first;
        a[i].second = i;
    }

    sort(a.begin() + 1, a.end(), [](auto &x, auto &y)
         {
        if(x.first!=y.first)
            return x.first < y.first;
        else
            return x.second < y.second; });

    fenwick_tree ft(n);
    for (int i = 1; i <= n; i++)
    {
        int now_idx = a[i].second;
        ft.update(now_idx, 1);
        int count = ft.query(now_idx);
        ans = max(ans, now_idx - count + 1);
    }

    cout << ans;

    return 0;
}