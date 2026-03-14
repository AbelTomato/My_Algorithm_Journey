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

int n, q;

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
            bit[idx] ^= val;
            idx += lowbit(idx);
        }
    }

    void initialize(vector<int> arr)
    {
        for (int i = 1; i <= n; i++)
            update(i, arr[i]);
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

    int query_range(int l, int r)
    {
        return query(r) ^ query(l - 1);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> q;
    vector<int> odd(n + 1), even(n + 1);
    for (int i = 1; i <= n; i++)
    {
        if (i % 2)
            cin >> odd[i / 2 + 1];
        else
            cin >> even[i / 2];
    }

    fenwick_tree odd_ft(odd.size() - 1), even_ft(even.size() - 1);
    odd_ft.initialize(odd);
    even_ft.initialize(even);

    int op;
    while (q--)
    {
        cin >> op;

        if (op == 1)
        {
            int i, j;
            cin >> i >> j;

            if (i % 2)
            {
                i = i / 2 + 1;
                int old_val = odd_ft.query_range(i, i);
                odd_ft.update(i, old_val ^ j);
            }
            else
            {
                i /= 2;
                int old_val = even_ft.query_range(i, i);
                even_ft.update(i, old_val ^ j);
            }
        }
        else
        {
            int l, r;
            cin >> l >> r;
            int len = r - l + 1;

            if (len % 2 == 0)
                cout << "0\n";
            else
            {
                int res;
                if (l % 2)
                {
                    l = l / 2 + 1, r = r / 2 + 1;
                    res = odd_ft.query_range(l, r);
                }
                else
                {
                    l /= 2, r /= 2;
                    res = even_ft.query_range(l, r);
                }

                cout << res << "\n";
            }
        }
    }

    return 0;
}