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

int n, p;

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

    void update_range(int l, int r, int val)
    {
        update(l, val);
        update(r + 1, -val);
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

    void initialize(vector<int> &arr)
    {
        for (int i = 1; i <= n; i++)
            update(i, arr[i]);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> p;
    vector<int> a(n + 1);
    vector<int> diff(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        diff[i] = a[i] - a[i - 1];

    fenwick_tree ft(n);
    ft.initialize(diff);

    int x, y, z;
    while (p--)
    {
        cin >> x >> y >> z;
        ft.update_range(x, y, z);
    }

    int ans = 1e9;
    for (int i = 1; i <= n; i++)
        ans = min(ans, ft.query(i));

    cout << ans;

    return 0;
}