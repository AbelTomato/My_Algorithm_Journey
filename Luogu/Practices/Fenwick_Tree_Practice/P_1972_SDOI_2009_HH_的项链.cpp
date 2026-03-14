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
const int maxn = 1e6 + 10;
int a[maxn];
int pre[maxn];
int max_r;

struct query
{
    int l, r;
    int id;
    int ans;
} q[maxn];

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

    void update(int idx, int val)
    {
        while (idx <= n)
        {
            bit[idx] += val;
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

    int query_range(int l, int r)
    {
        return query(r) - query(l - 1);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    cin >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> q[i].l >> q[i].r;
        q[i].id = i;
        max_r = max(max_r, q[i].r); // 记录最右边的端点
    }

    sort(q + 1, q + m + 1, [](auto &x, auto &y)
         { return x.r < y.r; }); // 按r排序

    int now_r = 1;
    fenwick_tree ft(max_r); // 构建树状数组

    for (int i = 1; i <= m; i++) // 遍历每个区间求解
    {
        int val;
        while (now_r <= q[i].r) // 在对当前区间求解前，需要先把前面的位置处理一遍
        {
            val = a[now_r];
            if (pre[val])
                ft.update(pre[val], -1); // 若在前面出现过，消去那个位置的计数

            pre[val] = now_r;    // 更新前一次出现位置
            ft.update(now_r, 1); // 记录当前位置的计数
            now_r++;
        }

        q[i].ans = ft.query_range(q[i].l, q[i].r);
    }

    sort(q + 1, q + m + 1, [](auto &x, auto &y)
         { return x.id < y.id; }); // 恢复原来查询的顺序

    for (int i = 1; i <= m; i++)
        cout << q[i].ans << "\n";

    return 0;
}