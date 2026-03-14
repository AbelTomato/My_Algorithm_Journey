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

    cin >> n >> m;
    vector<int> arr(n + 1), diff(n + 1, 0);

    for (int i = 1; i <= n; i++)
        cin >> arr[i];
    for (int i = 1; i <= n; i++)
        diff[i] = arr[i] - arr[i - 1];

    fenwick_tree ft(n);
    ft.initialize(diff);

    // for (int i = 1; i <= n; i++)
    //     cout << ft.query(i) << " ";
    // cout << "\n";

    int op;
    while (m--)
    {
        cin >> op;

        if (op == 1)
        {
            int x, y, k;
            cin >> x >> y >> k;
            ft.update_range(x, y, k);
        }
        else
        {
            int x;
            cin >> x;
            cout << ft.query(x) << "\n";
        }
    }

    return 0;
}