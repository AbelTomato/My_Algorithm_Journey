#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int n, m;

class segment_tree
{
private:
    int n;
    struct seg_node
    {
        ll sum;
        ll max_val;
        ll lazy;
        ll len;
        int l, r;
    };
    vector<seg_node> tree;
    vector<ll> vals;

    void push_up(int node)
    {
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        tree[node].sum = tree[left_node].sum + tree[right_node].sum;
        tree[node].max_val = max(tree[left_node].max_val, tree[right_node].max_val);
    }

    void push_down(int node, int type);

    void update_mod_point(int node, int start, int end, int idx, ll val);

    void build(int node,int start,int end)
    {
        tree[node].lazy = -1;
        if(start==end)
        {
            tree[node].sum = tree[node].max_val = vals[start];
            tree[node].l = tree[node].r = start;
            return;
        }

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        build(left_node, start, mid);
        build(right_node, mid + 1, end);

        push_up(node);
        tree[node].l = tree[left_node].l;
        tree[node].r = tree[right_node].r;
    }

    void update_mod_range(int node,int start,int end,int l,int r,ll val)
    {
        if(start>r||end<l)
            return;
        if(start>=l&&end<=r)
        {
            tree[node].lazy = val;
            return;
        }

        push_down(node, 1);

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        update_mod_range(left_node, start, mid, l, r, val);
        update_mod_range(right_node, mid + 1, end, l, r, val);
    }

    ll query_sum(int node,int start,int end,int l,int r)
    {
        if(start>r||end<l)
            return 0;
        if(start>=l&&end<=r)
        {
            push_down(node, 2);
            return tree[node].sum;
        }

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        return query_sum(left_node, start, mid, l, r) + query_sum(right_node, mid + 1, end, l, r);
    }

    void update_set_point(int node,int start,int end,int idx,ll val)
    {
        if(start==end)
        {
            tree[node].sum = tree[node].max_val = val;
            return;
        }

        push_down(node, 2);

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        if(idx<=mid)
            update_set_point(left_node, start, mid, idx, val);
        else
            update_set_point(right_node, mid + 1, end, idx, val);

        push_up(node);
    }

public:
    segment_tree(const int size,vector <ll>& a):n(size),vals(a)
    {
        tree.resize((n << 2) + 10);
        build(1, 1, n);
    }

    ll query(int l,int r)
    {
        return query_sum(1, 1, n, l, r);
    }

    void make_mod(int l,int r,ll val)
    {
        update_mod_range(1, 1, n, l, r, val);
    }

    void set_val(int idx,ll val)
    {
        update_set_point(1, 1, n, idx, val);
    }
};

void segment_tree::push_down(int node,int type)
{
    if(tree[node].lazy!=-1)
    {
        ll val = tree[node].lazy;
        ll len = tree[node].len;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        if(type==1)
        {
            tree[left_node].lazy = val;
            tree[right_node].lazy = val;
            tree[node].lazy = -1;
        }
        else
        {
            for (int i = tree[node].l; i <= tree[node].r;i++)
            {
                update_mod_point(1, 1, n, i, val);
            }
        }
    }
}

void segment_tree::update_mod_point(int node,int start,int end,int idx,ll val)
{
    if(start==end)
    {
        tree[node].sum %= val;
        tree[node].max_val %= val;
        return;
    }

    if(tree[node].max_val<val)
        return;

    int mid = ((start + end) >> 1);
    int left_node = (node << 1);
    int right_node = (node << 1 | 1);

    if(idx<=mid)
        update_mod_point(left_node, start, mid, idx, val);
    else
        update_mod_point(right_node, mid + 1, end, idx, val);

    push_up(node);
}


class SegmentTree
{
private:
    int n;
    struct seg_node
    {
        ll sum, max_val;
    };
    vector<seg_node> tree;
    vector<ll> vals;

    void push_up(int node)
    {
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        tree[node].sum = tree[left_node].sum + tree[right_node].sum;
        tree[node].max_val = max(tree[left_node].max_val, tree[right_node].max_val);
    }

    void build(int node,int start,int end)
    {
        if(start==end)
        {
            tree[node].sum = tree[node].max_val = vals[start];
            return;
        }

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        build(left_node, start, mid);
        build(right_node, mid + 1, end);

        push_up(node);
    }

    void update_mod_range(int node,int start,int end,int l,int r,ll val)
    {
        if(start>r||end<l)
            return;
        if(start==end)
        {
            tree[node].sum %= val;
            tree[node].max_val %= val;
            return;
        }

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        if(tree[left_node].max_val>=val)
            update_mod_range(left_node, start, mid, l, r, val);
        if(tree[right_node].max_val>=val)
            update_mod_range(right_node, mid + 1, end, l, r, val);

        push_up(node);
    }

    ll query_sum(int node,int start,int end,int l,int r)
    {
        if(start>r||end<l)
            return 0;
        if(start>=l&&end<=r)
            return tree[node].sum;

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        return query_sum(left_node, start, mid, l, r) + query_sum(right_node, mid + 1, end, l, r);
    }

    void update_set_point(int node,int start,int end,int idx,ll val)
    {
        if(start==end)
        {
            tree[node].sum = tree[node].max_val = val;
            return;
        }

        int mid = ((start + end) >> 1);
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        if(idx<=mid)
            update_set_point(left_node, start, mid, idx, val);
        else
            update_set_point(right_node, mid + 1, end, idx, val);

        push_up(node);
    }

public:
    SegmentTree(const int size,vector <ll>& a):n(size),vals(a)
    {
        tree.resize((n << 2) + 10);
        build(1, 1, n);
    }

    ll query(int l,int r)
    {
        return query_sum(1, 1, n, l, r);
    }

    void update_mod(int l,int r,ll val)
    {
        update_mod_range(1, 1, n, l, r, val);
    }

    void update_set(int idx,ll val)
    {
        update_set_point(1, 1, n, idx, val);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    vector<ll> a(n + 1);
    for (int i = 1; i <= n;i++)
        cin >> a[i];

    SegmentTree st(n, a);
    int op;
    while(m--)
    {
        cin >> op;
        if(op==1)
        {
            int l, r;
            cin >> l >> r;
            cout << st.query(l, r) << "\n";
        }
        else if(op==2)
        {
            int l, r;
            ll x;
            cin >> l >> r >> x;
            st.update_mod(l, r, x);
        }
        else
        {
            int k;
            ll x;
            cin >> k >> x;
            st.update_set(k, x);
        }
    }
    return 0;
}