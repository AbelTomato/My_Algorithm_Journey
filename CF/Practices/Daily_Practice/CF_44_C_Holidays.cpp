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
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    fenwick_tree ft(n);

    int a, b;
    while (m--)
    {
        cin >> a >> b;
        ft.update_range(a, b, 1);
    }

    bool is_valid = true;
    for (int i = 1; i <= n; i++)
    {
        int cnt = ft.query(i);
        if (cnt != 1)
        {
            is_valid = false;
            cout << i << " " << cnt;
            break;
        }
    }

    if (is_valid)
        cout << "OK";

    return 0;
}