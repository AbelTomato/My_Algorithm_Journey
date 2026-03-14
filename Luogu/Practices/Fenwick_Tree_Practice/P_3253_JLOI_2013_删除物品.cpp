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

int n1, n2;
const int maxn = 1e5 + 10;
struct Node
{
    int val, pos;
};

class fenwick_tree
{
private:
    int n;
    vector<ll> bit;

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

    void update(int idx, ll val)
    {
        while (idx <= n)
        {
            bit[idx] += val;
            idx += lowbit(idx);
        }
    }

    ll query(int idx)
    {
        ll sum = 0;
        while (idx)
        {
            sum += bit[idx];
            idx -= lowbit(idx);
        }

        return sum;
    }

    ll query_range(int l, int r)
    {
        return query(r) - query(l - 1);
    }

    void initialize(vector<ll> &arr)
    {
        for (int i = 1; i <= n; i++)
            update(i, arr[i]);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n1 >> n2;
    int total = n1 + n2 + 1; // 总元素数量加上1（空出一格用于维护两个栈顶之间的位置）
    vector<int> vals(total + 1);
    for (int i = n1; i >= 1; i--)
        cin >> vals[i];
    for (int i = n1 + 2; i <= n1 + n2 + 1; i++)
        cin >> vals[i];

    vals[n1 + 1] = INT_MIN;
    vector<Node> ord(total);

    for (int i = 1; i <= total; i++)
        ord[i - 1] = {vals[i], i};

    sort(ord.begin(), ord.end(), [](const Node &x, const Node &y)
         { return x.val > y.val; });

    vector<ll> init(total + 1, 1); // 将树状数组每个对应位置赋值为1
    init[n1 + 1] = 0;              // 分隔位置不算
    fenwick_tree ft(n1 + n2 + 1);
    ft.initialize(init);
    ll ans = 0;
    int pre_pos = n1 + 1;

    for (auto [val, now_pos] : ord)
    {
        if (val == INT_MIN)
            continue;

        if (now_pos < pre_pos)
            ans += ft.query_range(now_pos + 1, pre_pos);
        else
            ans += ft.query_range(pre_pos, now_pos - 1);

        ft.update(now_pos, -1);
        pre_pos = now_pos;
    }

    cout << ans;

    return 0;
}