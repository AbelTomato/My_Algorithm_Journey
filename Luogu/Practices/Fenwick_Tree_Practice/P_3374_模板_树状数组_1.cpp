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

    void update(int idx, int delta)
    {
        while (idx <= n)
        {
            bit[idx] += delta;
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

    int query_range(int left, int right)
    {
        return query(right) - query(left - 1);
    }

    void initialize(vector<int> &arr)
    {
        for (int i = 1; i <= n; i++)
            update(i, arr[i]);
    }
};

class segment_tree
{
private:
    int n;
    vector<int> tree;
    vector<int> vals;

    void push_up(int node)
    {
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        tree[node] = tree[left_node] + tree[right_node];
    }

    void build(int node, int start, int end)
    {
        if (start == end)
        {
            tree[node] = vals[start];
            return;
        }

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        build(left_node, start, mid);
        build(right_node, mid + 1, end);

        push_up(node);
    }

    void update_point(int node, int start, int end, int idx, int val)
    {
        if (start == end)
        {
            tree[node] += val;
            return;
        }

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        if (idx <= mid)
            update_point(left_node, start, mid, idx, val);
        else
            update_point(right_node, mid + 1, end, idx, val);

        push_up(node);
    }

    int query_range(int node, int start, int end, int l, int r)
    {
        if (start > r || end < l)
            return 0;
        if (start >= l && end <= r)
            return tree[node];

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        return query_range(left_node, start, mid, l, r) + query_range(right_node, mid + 1, end, l, r);
    }

public:
    segment_tree(const int n, const vector<int> &arr)
    {
        this->n = n;
        vals = arr;
        tree.resize((n << 2) + 1);
        build(1, 1, n);
    }

    void update(int idx, int val)
    {
        update_point(1, 1, n, idx, val);
    }

    int query(int l, int r)
    {
        return query_range(1, 1, n, l, r);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    vector<int> arr(n + 1);
    // fenwick_tree ft(n);
    for (int i = 1; i <= n; i++)
        cin >> arr[i];
    segment_tree st(n, arr);
    // ft.initialize(arr);

    int op;
    while (m--)
    {
        cin >> op;
        if (op == 1)
        {
            int x, k;
            cin >> x >> k;
            st.update(x, k);
        }
        else
        {
            int x, y;
            cin >> x >> y;
            cout << st.query(x, y) << "\n";
        }
    }

    return 0;
}