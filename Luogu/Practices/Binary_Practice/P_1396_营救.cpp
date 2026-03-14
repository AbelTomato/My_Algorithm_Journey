#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n, m, s, t;
const int maxn = 1e4 + 10;
vector<pair<int, int>> graph[maxn];
int max_val = 0, min_val = 1e9;
bool vis[maxn];
bool is_valid;
struct edge
{
    int u, v, w;
} e[maxn << 1];

void add_edge(int u, int v, int w)
{
    graph[u].push_back({v, w});
    graph[v].push_back({u, w});
}

void dfs(int u, int fa, int x)
{
    vis[u] = true;

    if (u == t)
    {
        is_valid = true;
        return;
    }

    for (auto [v, w] : graph[u])
    {
        if (v == fa)
            continue;

        if (!vis[v] && w <= x)
        {
            dfs(v, u, x);

            if (is_valid)
                return;
        }
    }
}

bool bfs(int x)
{
    queue<int> q;
    q.push(s);
    vis[s] = true;

    while (!q.empty())
    {
        int u = q.front();
        q.pop();

        if (u == t)
            return true;

        for (auto [v, w] : graph[u])
        {
            if (!vis[v] && w <= x)
            {
                vis[v] = true;
                q.push(v);
            }
        }
    }

    return false;
}

int binary(int left, int right)
{
    int mid, ans;

    while (left <= right)
    {
        mid = ((left + right) >> 1);
        memset(vis, 0, sizeof(vis));
        is_valid = false;
        dfs(s, -1, mid);

        if (is_valid)
        {
            ans = mid;
            right = mid - 1;
        }
        else
            left = mid + 1;
    }

    return ans;
}

class dsu
{
private:
    int cnt;
    vector<int> fa, rk;

public:
    dsu(const int n)
    {
        cnt = n;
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
        if (rk[fx] == rk[fy])
            rk[fx]++;
        cnt--;
    }

    bool check(int x, int y)
    {
        return find(x) == find(y);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m >> s >> t;
    for (int i = 1; i <= m; i++)
    {
        cin >> e[i].u >> e[i].v >> e[i].w;
        // add_edge(u, v, w);
        // max_val = max(max_val, w);
        // min_val = min(min_val, w);
    }

    // cout << binary(min_val, max_val);

    dsu f(n);
    sort(e + 1, e + m + 1, [](auto &a, auto &b)
         { return a.w < b.w; });

    for (int i = 1; i <= m; i++)
    {
        int u = e[i].u, v = e[i].v;
        int w = e[i].w;

        if (f.check(u, v))
            continue;

        f.combine(u, v);
        if (f.check(s, t))
        {
            cout << w;
            break;
        }
    }

    return 0;
}