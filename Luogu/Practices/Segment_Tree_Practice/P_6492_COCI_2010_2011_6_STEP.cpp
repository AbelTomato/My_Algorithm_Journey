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

int n, q, x;

class segment_tree
{
private:
    int n;
    struct seg_node
    {
        int max_len;
        int l_len, r_len;
        int l_val, r_val;
        int len;
    };
    vector<seg_node> tree;

    seg_node merge_node(seg_node left, seg_node right)
    {
        seg_node res;

        res.l_len = left.l_len;
        res.r_len = right.r_len;
        res.l_val = left.l_val;
        res.r_val = right.r_val;
        res.max_len = max(left.max_len, right.max_len);
        res.len = left.len + right.len;

        if (left.r_val != right.l_val)
        {
            res.max_len = max(res.max_len, left.r_len + right.l_len);

            if (left.l_len == left.len)
                res.l_len = left.len + right.l_len;
            if (right.r_len == right.len)
                res.r_len = right.len + left.r_len;
        }

        return res;
    }

    void push_up(int node)
    {
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        tree[node] = merge_node(tree[left_node], tree[right_node]);
    }

    void build(int node, int start, int end)
    {
        if (start == end)
        {
            tree[node] = {1, 1, 1, 0, 0, 1};
            return;
        }

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        build(left_node, start, mid);
        build(right_node, mid + 1, end);

        push_up(node);
    }

    void update_point(int node, int start, int end, int idx)
    {
        if (start == end)
        {
            tree[node].l_val ^= 1;
            tree[node].r_val = tree[node].l_val;
            return;
        }

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        if (idx <= mid)
            update_point(left_node, start, mid, idx);
        else
            update_point(right_node, mid + 1, end, idx);

        push_up(node);
    }

    seg_node query_max_len(int node, int start, int end, int l, int r)
    {
        if (start > r || end < l)
            return {0, 0, 0, 0, 0, 0};

        if (start >= l && end <= r)
            return tree[node];

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        seg_node left = query_max_len(left_node, start, mid, l, r);
        seg_node right = query_max_len(right_node, mid + 1, end, l, r);
        seg_node res;

        if (left.max_len == 0)
            res = right;
        else if (right.max_len == 0)
            res = left;
        else
            res = merge_node(left, right);

        return res;
    }

public:
    segment_tree(const int n)
    {
        this->n = n;
        tree.resize((n << 2) + 1);
        build(1, 1, n);
    }

    void update(int idx)
    {
        update_point(1, 1, n, idx);
    }

    int query(int l, int r)
    {
        return query_max_len(1, 1, n, l, r).max_len;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> q;
    segment_tree st(n);

    while (q--)
    {
        cin >> x;

        st.update(x);
        cout << st.query(1, n) << "\n";
    }

    return 0;
}