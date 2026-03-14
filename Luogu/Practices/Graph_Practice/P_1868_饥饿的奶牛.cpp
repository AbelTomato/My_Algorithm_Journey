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
const int maxn = 2e5;
const int INVALID = -1E9;
struct Range
{
    int l, r;
} range[maxn];

class segment_tree
{
private:
    int n;
    struct seg_node
    {
        int max_val, lazy;
    };
    vector<seg_node> tree;

    void push_up(int node)
    {
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        tree[node].max_val = max(tree[left_node].max_val, tree[right_node].max_val);
    }

    void push_down(int node)
    {
        int val = tree[node].lazy;
        if (val != INVALID)
        {
            int left_node = (node << 1);
            int right_node = (node << 1 | 1);

            tree[left_node].max_val = max(tree[left_node].max_val, val);
            tree[left_node].lazy = max(tree[left_node].lazy, val);

            tree[right_node].max_val = max(tree[right_node].max_val, val);
            tree[right_node].lazy = max(tree[right_node].lazy, val);

            tree[node].lazy = INVALID;
        }
    }

    void build(int node, int start, int end)
    {
        tree[node].lazy = INVALID;

        if (start == end)
        {
            tree[node].max_val = 0;
            return;
        }

        int mid = (start + end) >> 1;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        build(left_node, start, mid);
        build(right_node, mid + 1, end);
    }

    void update_point(int node, int start, int end, int idx, int val)
    {
        if (start == end)
        {
            tree[node].max_val = max(val, tree[node].max_val);
            return;
        }

        int mid = (start + end) >> 1;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        if (idx <= mid)
            update_point(left_node, start, mid, idx, val);
        else
            update_point(right_node, mid + 1, end, idx, val);

        push_up(node);
    }

    int query_max(int node, int start, int end, int l, int r)
    {
        if (start > r || end < l)
            return INVALID;
        if (start >= l && end <= r)
            return tree[node].max_val;

        push_down(node);

        int mid = (start + end) >> 1;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        return max(query_max(left_node, start, mid, l, r), query_max(right_node, mid + 1, end, l, r));
    }

public:
    segment_tree(const int n)
    {
        this->n = n;
        tree.resize(4 * n + 1);
    }

    void update(int idx, int val)
    {
        update_point(1, 1, n, idx, val);
    }

    int query(int l, int r)
    {
        if (r < l)
            return 0;
        return query_max(1, 1, n, l, r);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> range[i].l >> range[i].r;

    sort(range + 1, range + n + 1, [](Range &a, Range &b)
         { return a.r < b.r; });

    segment_tree st(range[n].r);

    for (int i = 1; i <= n; i++)
    {
        int l = range[i].l, r = range[i].r;
        int pre_max = st.query(1, l - 1);
        st.update(r, pre_max + (r - l + 1));
    }

    cout << st.query(1, range[n].r);

    return 0;
}