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

int n, m;
const int INF = INT_MAX;
const int maxn = 1e6 + 10;
int d[maxn], s[maxn], t[maxn];

class segment_tree
{
private:
    int n;
    struct seg_node
    {
        int min_val;
        int lazy;
    };
    vector<seg_node> tree;
    vector<int> vals;

    void push_up(int node)
    {
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        tree[node].min_val = min(tree[left_node].min_val, tree[right_node].min_val);
    }

    void push_down(int node)
    {
        if (tree[node].lazy)
        {
            int val = tree[node].lazy;
            int left_node = (node << 1);
            int right_node = (node << 1 | 1);

            tree[left_node].lazy += val;
            tree[left_node].min_val += val;

            tree[right_node].lazy += val;
            tree[right_node].min_val += val;

            tree[node].lazy = 0;
        }
    }

    void build(int node, int start, int end)
    {
        tree[node].lazy = 0;

        if (start == end)
        {
            tree[node].min_val = vals[start];
            return;
        }

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        build(left_node, start, mid);
        build(right_node, mid + 1, end);

        push_up(node);
    }

    void update_range(int node, int start, int end, int l, int r, int val)
    {
        if (start > r || end < l)
            return;

        if (start >= l && end <= r)
        {
            tree[node].min_val += val;
            tree[node].lazy += val;
            return;
        }

        push_down(node);

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        update_range(left_node, start, mid, l, r, val);
        update_range(right_node, mid + 1, end, l, r, val);

        push_up(node);
    }

    int query_min(int node, int start, int end, int l, int r)
    {
        if (start > r || end < l)
            return INF;

        if (start >= l && end <= r)
            return tree[node].min_val;

        push_down(node);

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        return min(query_min(left_node, start, mid, l, r), query_min(right_node, mid + 1, end, l, r));
    }

public:
    segment_tree(const int n, const vector<int> &arr)
    {
        this->n = n;
        this->vals = arr;
        tree.resize((n << 2) + 1);
        build(1, 1, n);
    }

    void update(int l, int r, int val)
    {
        update_range(1, 1, n, l, r, val);
    }

    int query(int l, int r)
    {
        return query_min(1, 1, n, l, r);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    vector<int> r(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> r[i];

    segment_tree st(n, r);
    bool flag = true;
    for (int i = 1; i <= m; i++)
        cin >> d[i] >> s[i] >> t[i];

    for (int i = 1; i <= m; i++)
    {
        int min_val = st.query(s[i], t[i]);

        if (min_val < d[i])
        {
            flag = false;
            cout << "-1\n";
            cout << i;
            break;
        }
        else
            st.update(s[i], t[i], -d[i]);
    }

    if (flag)
        cout << 0;
    return 0;
}