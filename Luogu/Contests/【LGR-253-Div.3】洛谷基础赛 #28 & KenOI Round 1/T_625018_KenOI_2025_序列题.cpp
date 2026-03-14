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
const int maxn = 5010;
const int INF = 1E9;
int a[maxn], diff[maxn];
int max_val = -INF, min_val = INF;
int ans = INF;

class segment_tree
{
private:
    int n;
    struct seg_node
    {
        int max_val, min_val;
        int lazy;
    };
    vector<seg_node> tree;
    vector<int> val;

    void push_up(int node)
    {
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        tree[node].max_val = max(tree[left_node].max_val, tree[right_node].max_val);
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
            tree[left_node].max_val += val;
            tree[left_node].min_val += val;

            tree[right_node].lazy += val;
            tree[right_node].max_val += val;
            tree[right_node].min_val += val;

            tree[node].lazy = 0;
        }
    }

    void build(int node, int start, int end)
    {
        tree[node].lazy = 0;
        if (start == end)
        {
            tree[node].max_val = tree[node].min_val = val[start];
            return;
        }

        int mid = (start + end) >> 1;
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
            tree[node].max_val += val;
            tree[node].min_val += val;
            tree[node].lazy += val;
            return;
        }

        push_down(node);

        int mid = (start + end) >> 1;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        update_range(left_node, start, mid, l, r, val);
        update_range(right_node, mid + 1, end, l, r, val);

        push_up(node);
    }

    int query_max(int node, int start, int end, int l, int r)
    {
        if (start > r || end < l)
            return -INF;
        if (start >= l && end <= r)
            return tree[node].max_val;

        push_down(node);

        int mid = (start + end) >> 1;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        return max(query_max(left_node, start, mid, l, r), query_max(right_node, mid + 1, end, l, r));
    }

    int query_min(int node, int start, int end, int l, int r)
    {
        if (start > r || end < l)
            return INF;
        if (start >= l && end <= r)
            return tree[node].min_val;

        push_down(node);

        int mid = (start + end) >> 1;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        return min(query_min(left_node, start, mid, l, r), query_min(right_node, mid + 1, end, l, r));
    }

    int query_idx(int node, int start, int end, int idx)
    {
        if (start == end)
            return tree[node].max_val;

        push_down(node);

        int mid = (start + end) >> 1;
        int left_node = (node << 1);
        int right_node = (node << 1 | 1);

        if (idx <= mid)
            return query_idx(left_node, start, mid, idx);
        else
            return query_idx(right_node, mid + 1, end, idx);
    }

public:
    segment_tree(const int n, int arr[])
    {
        this->n = n;
        val.resize(n + 1);
        tree.resize(4 * n + 1);
        for (int i = 1; i <= n; i++)
            val[i] = i;

        build(1, 1, n);
    }

    void update(int l, int r, int val)
    {
        update_range(1, 1, n, l, r, val);
    }

    int query(int l, int r, int type)
    {
        if (type == 1)
            return query_max(1, 1, n, l, r);
        else if (type == 2)
            return query_min(1, 1, n, l, r);
        else
            return query_idx(1, 1, n, l);
    }
};

void dfs(int cnt, segment_tree &st)
{
    if (cnt == m)
    {
        ans = min(ans, st.query(1, n, 1) - st.query(1, n, 2));
        return;
    }

    int max_val = st.query(1, n, 1);
    int min_val = st.query(1, n, 2);

    if (max_val == min_val)
    {
        ans = 0;
        return;
    }

    vector<int> max_idx, min_idx;

    for (int i = 1; i <= n; i++)
    {
        if (st.query(i, i, 3) == max_val)
            max_idx.push_back(i);
        else if (st.query(i, i, 3) == min_val)
            min_idx.push_back(i);
    }

    for (int idx : max_idx)
    {
        int left_bound = idx, right_bound = idx;
        while (left_bound > 0 && st.query(left_bound, left_bound, 3) != min_val)
            left_bound--;
        left_bound++;
        while (right_bound <= n && st.query(right_bound, right_bound, 3) != min_val)
            right_bound++;
        right_bound--;

        int total_len = right_bound - left_bound + 1;
        for (int len = 1; len <= total_len; len++)
        {
            for (int l = left_bound; l + len - 1 <= right_bound; l++)
            {
                int r = l + len - 1;
                if (idx < l || idx > r)
                    continue;

                st.update(l, r, -1);
                dfs(cnt + 1, st);
                st.update(l, r, 1);
            }
        }
    }

    for (int idx : min_idx)
    {
        int left_bound = idx, right_bound = idx;
        while (left_bound > 0 && st.query(left_bound, left_bound, 3) != max_val)
            left_bound--;
        left_bound++;
        while (right_bound <= n && st.query(right_bound, right_bound, 3) != max_val)
            right_bound++;
        right_bound--;

        int total_len = right_bound - left_bound + 1;
        for (int len = 1; len <= total_len; len++)
        {
            for (int l = left_bound; l + len - 1 <= right_bound; l++)
            {
                int r = l + len - 1;
                if (idx < l || idx > r)
                    continue;

                st.update(l, r, 1);
                dfs(cnt + 1, st);
                st.update(l, r, -1);
            }
        }
    }
}

void solve()
{
    segment_tree st(n, a);
    dfs(0, st);
}

bool check(int t)
{
    int mx = 0, mn = 0;
    int ans1 = 0, ans2 = 0;

    for (int i = 2; i <= n; i++)
    {
        mx = max(mx + diff[i], diff[i]);
        mn = min(mn + diff[i], diff[i]);

        if (mx > t)
        {
            ans1 += (mx - t);
            mn -= (mx - t);
            mx = t;
        }
        if (-mn > t)
        {
            ans2 += (-mn - t);
            mx += (-mn - t);
            mn = -t;
        }
    }

    return max(ans1, ans2) <= m;
}

int binary(int left, int right)
{
    int mid, ans;
    while (left <= right)
    {
        mid = (left + right) >> 1;

        if (check(mid))
        {
            ans = mid;
            right = mid - 1;
        }
        else
            left = mid + 1;
    }

    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        max_val = max(max_val, a[i]);
        min_val = min(min_val, a[i]);
        diff[i] = a[i] - a[i - 1];
    }

    bool is_same = true;
    for (int i = 1; i < n; i++)
    {
        if (a[i] != a[i + 1])
        {
            is_same = false;
            break;
        }
    }

    if (is_same)
    {
        cout << 0;
        return 0;
    }

    cout << binary(0, max_val - min_val);

    return 0;
}