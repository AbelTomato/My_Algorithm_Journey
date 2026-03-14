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

    void update(int idx)
    {
        while (idx <= n)
        {
            bit[idx] ^= 1;
            idx += lowbit(idx);
        }
    }

    int query(int idx)
    {
        int res = 0;
        while (idx)
        {
            res ^= bit[idx];
            idx -= lowbit(idx);
        }

        return res;
    }

    void update_range(int l, int r)
    {
        update(l);
        update(r + 1);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    fenwick_tree ft(n);

    int op;
    while (m--)
    {
        cin >> op;
        if (op == 1)
        {
            int l, r;
            cin >> l >> r;
            ft.update_range(l, r);
        }
        else
        {
            int i;
            cin >> i;
            cout << ft.query(i) << "\n";
        }
    }

    return 0;
}