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

int m;
ll d;
const ll INF = LLONG_MIN;
const int maxn = 2e5 + 10;

class segment_tree
{
private:
    struct seg_node
    {
        ll max_val;
        ll lazy;
    };
    vector<seg_node> tree;
    int n;

    void push_up(int node)
    {
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        tree[node].max_val = max(tree[left_node].max_val, tree[right_node].max_val);
    }

    void push_down(int node)
    {
        if (tree[node].lazy != INF)
        {
            int left_node = (node << 1);
            int right_node = (node << 1 | 1);

            tree[left_node].lazy = tree[node].lazy;
            tree[left_node].max_val = max(tree[left_node].max_val, tree[node].lazy);

            tree[right_node].lazy = tree[node].lazy;
            tree[right_node].max_val = max(tree[right_node].max_val, tree[node].lazy);

            tree[node].lazy = INF;
        }
    }

    void build(int node, int start, int end)
    {
        tree[node].lazy = INF;

        if (start == end)
        {
            tree[node].max_val = INF;
            return;
        }

        int mid = (start + end) >> 1;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        build(left_node, start, mid);
        build(right_node, mid + 1, end);

        push_up(node);
    }

    void update_point(int node, int start, int end, int idx, ll val)
    {
        if (start == end)
        {
            tree[node].max_val = val;
            tree[node].lazy = val;

            return;
        }

        push_down(node);

        int mid = (start + end) >> 1;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        if (idx <= mid)
            update_point(left_node, start, mid, idx, val);
        else
            update_point(right_node, mid + 1, end, idx, val);

        push_up(node);
    }

    ll query_max(int node, int start, int end, int l, int r)
    {
        if (start > r || end < l)
            return INF;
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
        tree.resize((n << 2) + 10);
        build(1, 1, n);
    }

    void update(int idx, ll val)
    {
        update_point(1, 1, n, idx, val);
    }

    ll query(int l, int r)
    {
        return query_max(1, 1, n, l, r);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> m >> d;

    ll t = 0, n;
    int l;
    int cur_len = 0;
    char op;

    segment_tree st(maxn);

    while (m--)
    {
        cin >> op;

        if (op == 'Q')
        {
            cin >> l;
            t = st.query(cur_len - l + 1, cur_len);

            cout << t << "\n";
        }
        else
        {
            cin >> n;
            n = ((n % d) + (t % d)) % d;
            cur_len++;

            st.update(cur_len, n);
        }
    }

    return 0;
}