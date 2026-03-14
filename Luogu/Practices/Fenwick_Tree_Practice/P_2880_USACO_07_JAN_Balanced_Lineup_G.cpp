#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n, q;

class fenwick_tree
{
private:
    int n;
    int type;
    vector<int> bit;
    vector<int> arr;

public:
    fenwick_tree(const int n, const int type)
    {
        this->n = n;
        this->type = type;
        bit.resize(n + 1, (type == 1 ? INT_MIN : INT_MAX));
    }

    int lowbit(int x)
    {
        return x & (-x);
    }

    void update(int idx, int val)
    {
        while (idx <= n)
        {
            if (type == 1)
                bit[idx] = max(bit[idx], val);
            else
                bit[idx] = min(bit[idx], val);

            idx += lowbit(idx);
        }
    }

    void initialize(vector<int> &arr)
    {
        this->arr = arr;
        for (int i = 1; i <= n; i++)
            update(i, arr[i]);
    }

    int query(int idx)
    {
        int res = (type == 1 ? INT_MIN : INT_MAX);

        while (idx)
        {
            if (type == 1)
                res = max(res, bit[idx]);
            else
                res = min(res, bit[idx]);

            idx -= lowbit(idx);
        }

        return res;
    }

    int query_range(int l, int r)
    {
        if (r > l)
        {
            if (type == 1)
            {
                if (r - lowbit(r) > l)
                    return max(query_range(l, r - lowbit(r)), bit[r]);
                else
                    return max(query_range(l, r - 1), arr[r]);
            }
            else
            {
                if (r - lowbit(r) > l)
                    return min(query_range(l, r - lowbit(r)), bit[r]);
                else
                    return min(query_range(l, r - 1), arr[r]);
            }
        }
        return arr[r];
    }
};

class sparse_table
{
private:
    vector<vector<int>> st;
    vector<int> lg;
    int type;

public:
    sparse_table(const vector<int> &arr, const int type)
    {
        this->type = type;
        int n = arr.size();
        int max_log = log2(n) + 1;
        st.resize(n + 1, vector<int>(max_log));

        lg.resize(n + 1);
        lg[1] = 0;
        for (int i = 2; i <= n; i++)
            lg[i] = lg[i / 2] + 1;

        for (int i = 1; i <= n; i++)
            st[i][0] = arr[i];

        for (int j = 1; j < max_log; j++)
        {
            for (int i = 1; i + (1 << j) <= n + 1; i++)
                st[i][j] = (type == 1 ? max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]) : min(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]));
        }
    }

    int query(int l, int r)
    {
        int len = r - l + 1;
        int k = lg[len];

        return (type == 1 ? max(st[l][k], st[r - (1 << k) + 1][k]) : min(st[l][k], st[r - (1 << k) + 1][k]));
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> q;
    vector<int> h(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> h[i];

    // sparse_table max_st(h, 1), min_st(h, 2);

    // int a, b;
    // while (q--)
    // {
    //     cin >> a >> b;

    //     int max_val = max_st.query(a, b);
    //     int min_val = min_st.query(a, b);

    //     // debug(max_val);
    //     // debug(min_val);

    //     cout << max_val - min_val << "\n";
    // }

    fenwick_tree max_ft(n, 1), min_ft(n, 2);
    max_ft.initialize(h);
    min_ft.initialize(h);

    int a, b;
    while (q--)
    {
        cin >> a >> b;

        int max_val = max_ft.query_range(a, b);
        int min_val = min_ft.query_range(a, b);

        // debug(max_val);
        // debug(min_val);

        cout << max_val - min_val << "\n";
    }

    return 0;
}