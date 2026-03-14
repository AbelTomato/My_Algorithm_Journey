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
int l, r;
const int maxn = 1e6 + 10;
int L = maxn, R = -1;

class segment_tree
{
private:
    struct seg_node
    {
        int l0, r0, l1, r1;
        int cont_len0, cont_len1;
        int len;
        int lazy;
    };
    vector<seg_node> tree;
    int n;

    void apply(int node)
    {
        tree[node].cont_len0 = tree[node].l0 = tree[node].r0 = 0;
        tree[node].cont_len1 = tree[node].l1 = tree[node].r1 = tree[node].len;
    }

    seg_node combine(seg_node left, seg_node right)
    {
        seg_node res;

        res.len = left.len + right.len;
        res.cont_len0 = max(left.cont_len0, right.cont_len0);
        res.cont_len1 = max(left.cont_len1, right.cont_len1);

        if (left.l0 == left.len)
            res.l0 = left.l0 + right.l0;
        else
            res.l0 = left.l0;

        if (left.l1 == left.len)
            res.l1 = left.l1 + right.l1;
        else
            res.l1 = left.l1;

        if (right.r0 == right.len)
            res.r0 = right.r0 + left.r0;
        else
            res.r0 = right.r0;

        if (right.r1 == right.len)
            res.r1 = right.r1 + left.r1;
        else
            res.r1 = right.r1;

        res.cont_len0 = max(res.cont_len0, max(res.l0, res.r0));
        res.cont_len1 = max(res.cont_len1, max(res.l1, res.r1));

        return res;
    }

    void push_down(int node)
    {
        if (tree[node].lazy)
        {
            int left_node = (node << 1);
            int right_node = (node << 1 | 1);
        }
    }

    void build(int node, int start, int end)
    {
        tree[node].len = (end - start + 1);
        tree[node].lazy = 0;

        if (start == end)
        {
            tree[node].cont_len0 = tree[node].l0 = tree[node].r0 = 1;
            tree[node].cont_len1 = tree[node].l1 = tree[node].r1 = 0;

            return;
        }

        int mid = (start + end) >> 1;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        build(left_node, start, mid);
        build(right_node, mid + 1, end);

        tree[node] = combine(tree[left_node], tree[right_node]);
    }

    void update_range(int node, int start, int end, int l, int r)
    {
        if (start > r || end < l)
            return;
        if (start >= l && end <= r)
        {
            tree[node].cont_len0 = tree[node].l0 = tree[node].r0 = 0;
            tree[node].cont_len1 = tree[node].l1 = tree[node].r1 = tree[node].len;

            return;
        }

        int mid = (start + end) >> 1;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        update_range(left_node, start, mid, l, r);
        update_range(right_node, mid + 1, end, l, r);

        tree[node] = combine(tree[left_node], tree[right_node]);
    }

    seg_node query_len(int node, int start, int end, int l, int r, int type)
    {
        if (start > r || end < l)
        {
            seg_node null = {0, 0, 0, 0, 0, 0, 0, 0};
            return null;
        }

        if (start >= l && end <= r && ((type == 0 && tree[node].cont_len0 == tree[node].len) || (type == 1 && tree[node].cont_len1 == tree[node].len)))
            return tree[node];

        int mid = (start + end) >> 1;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        return combine(query_len(left_node, start, mid, l, r, type), query_len(right_node, mid + 1, end, l, r, type));
    }

public:
    segment_tree(const int n)
    {
        this->n = n;
        tree.resize((n << 2) + 10);
        build(1, 1, n);
    }

    void update(int l, int r)
    {
        update_range(1, 1, n, l, r);
    }

    int query(int l, int r, int type)
    {
        seg_node res = query_len(1, 1, n, l, r, type);

        return (type == 0) ? res.cont_len0 : res.cont_len1;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    segment_tree st(maxn);

    while (n--)
    {
        cin >> l >> r;

        L = min(L, l);
        R = max(R, r);

        st.update(l, r - 1);
    }

    cout << st.query(L, R - 1, 1) << " "
         << st.query(L, R - 1, 0);

    return 0;
}