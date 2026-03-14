#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int n,k;
const ll INF=LLONG_MIN;

class segment_tree
{
private:
    int n;
    struct seg_node
    {
        ll sum;
        ll max_val;
        ll lazy;
    };
    vector<seg_node> tree;
    vector <ll> vals;

    void push_up(int node)
    {
        int left_node=(node<<1);
        int right_node=(node<<1|1);

        tree[node].max_val = max(tree[left_node].max_val, tree[right_node].max_val);
        tree[node].sum = tree[left_node].sum + tree[right_node].sum;
    }

    void push_down(int node,int start,int end)
    {
        if(tree[node].lazy!=-1)
        {
            int len = (end - start + 1);
            ll val = tree[node].lazy;
            int left_node=(node<<1);
            int right_node=(node<<1|1);

            tree[left_node].sum += val * len;
            tree[left_node].max_val += val;
            tree[left_node].lazy += val;

            tree[right_node].sum += val * len;
            tree[right_node].max_val += val;
            tree[right_node].lazy += val;

            tree[node].lazy = -1;
        }
    }

    void build(int node,int start,int end)
    {
        tree[node].lazy = -1;

        if(start==end)
        {
            tree[node].sum = tree[node].max_val = vals[start];
            return;
        }

        int mid=((start+end)>>1);
        int left_node=(node<<1);
        int right_node=(node<<1|1);

        build(left_node,start,mid);
        build(right_node, mid + 1, end);

        push_up(node);
    }

    void update(int node,int start,int end,int l,int r,ll val)
    {
        if(start>r||end<l)
            return;
        if(start>=l&&end<=r)
        {
            int len = (end - start + 1);
            tree[node].sum += len * val;
            tree[node].max_val += val;
            tree[node].lazy += val;

            return;
        }

        push_down(node,start,end);

        int mid=((start+end)>>1);
        int left_node=(node<<1);
        int right_node=(node<<1|1);

        update(left_node, start, mid, l, r, val);
        update(right_node, mid + 1, end, l, r, val);

        push_up(node);
    }

    ll query1(int node,int start,int end,int l,int r)
    {
        if(start>r||end<l)
            return 0;
        if(start>=l&&end<=r)
            return tree[node].sum;

        push_down(node,start,end);

        int mid=((start+end)>>1);
        int left_node=(node<<1);
        int right_node=(node<<1|1);

        return query1(left_node, start, mid, l, r) + query1(right_node, mid + 1, end, l, r);
    }

    ll query2(int node,int start,int end,int l,int r)
    {
        if(start>r||end<l)
            return INF;
        if(start>=l&&end<=r)
            return tree[node].max_val;

        push_down(node,start,end);

        int mid=((start+end)>>1);
        int left_node=(node<<1);
        int right_node=(node<<1|1);

        return max(query2(left_node, start, mid, l, r), query2(right_node, mid + 1, end, l, r));
    }

public:
    segment_tree (const int size,const vector <ll>& a):n(size),vals(a)
    {
        tree.resize((n << 2) + 10);
        build(1, 1, n);
    }

    ll query_sum(int l,int r)
    {
        return query1(1, 1, n, l, r);
    }

    ll query_max(int l,int r)
    {
        return query2(1, 1, n, l, r);
    }

    void change(int l,int r,ll val)
    {
        update(1, 1, n, l, r, val);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin>>n>>k;
    vector<ll> a(n + 10);
    vector<ll> window_sum(n + 10);
    for (int i = 1; i <= n;i++)
        cin >> a[i];

    ll sum = 0;
    for (int i = 1; i <= k;i++)
        sum += a[i];
    window_sum[1] = sum;
    for (int i = 2; i <= n - k + 1;i++)
    {
        window_sum[i] = window_sum[i - 1] - a[i - 1] + a[i + k - 1];
    }

    ll ans = LLONG_MAX;
    segment_tree st(n-k+1, window_sum);
    for (int i = 1; i <= n;i++)
    {
        int l = max(1, i - k + 1), r = min(n - k + 1, i);
        ll val = a[i];
        st.change(l, r, -val);
        ans = min(ans, st.query_max(1, n - k + 1));
        st.change(l, r, val);
    }

    cout << ans;

    return 0;
}