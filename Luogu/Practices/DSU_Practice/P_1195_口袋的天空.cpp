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

int n, m, k;
const int maxm = 1e4 + 10;
struct Edge
{
    int x, y, l;
} edges[maxm];

class dsu
{
private:
    int cnt;
    vector<int> fa, rk;

public:
    dsu(const int n)
    {
        this->cnt = n;
        fa.resize(n + 1);
        rk.resize(n + 1, 0);
        for (int i = 1; i <= n; i++)
            fa[i] = i;
    }

    int find(int x)
    {
        int rt = x;
        while (rt != fa[rt])
            rt = fa[rt];
        while (x != rt)
        {
            int temp = fa[x];
            fa[x] = rt;
            x = temp;
        }

        return x;
    }

    void combine(int x, int y)
    {
        int fx = find(x), fy = find(y);
        if (fx == fy)
            return;

        if (rk[fx] < rk[fy])
            swap(fx, fy);

        fa[fy] = fx;
        rk[fx]++;
        cnt--;
    }

    bool check(int x, int y)
    {
        return find(x) == find(y);
    }

    int get_cnt()
    {
        return cnt;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m >> k;
    dsu f(n);
    for (int i = 1; i <= m; i++)
        cin >> edges[i].x >> edges[i].y >> edges[i].l;

    if (k == n)
    {
        cout << 0;
        return 0;
    }
    else if (k > n)
    {
        cout << "No Answer";
        return 0;
    }

    sort(edges + 1, edges + m + 1, [](Edge a, Edge b)
         { return a.l < b.l; });

    bool flag = false;
    int ans = 0;
    for (int i = 1; i <= m; i++)
    {
        int u = edges[i].x, v = edges[i].y;
        int w = edges[i].l;
        if (f.check(u, v))
            continue;

        ans += w;
        f.combine(u, v);

        if (f.get_cnt() == k)
        {
            flag = true;
            break;
        }
    }

    if (flag)
        cout << ans;
    else
        cout << "No Answer";

    return 0;
}