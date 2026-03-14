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

int T;
int n, m;
const int maxn = 1e5 + 10, maxm = 1e6 + 10;
const int INF = 1E9;
struct Edge
{
    int to, cap, next;
} edge[maxm];
int head[maxn], cur[maxn], level[maxn];
int tot;
Edge temp[maxm];

void add_edge(int u, int v, int c)
{
    edge[tot] = {v, c, head[u]};
    head[u] = tot++;
    edge[tot] = {u, 0, head[v]};
    head[v] = tot++;
}

bool bfs(int s, int t)
{
    queue<int> q;
    q.push(s);
    memset(level, -1, sizeof(level));
    level[s] = 0;

    while (!q.empty())
    {
        int u = q.front();
        q.pop();

        if (u == t)
            return true;

        for (int i = head[u]; i; i = edge[i].next)
        {
            int v = edge[i].to;
            if (level[v] == -1 && edge[i].cap > 0)
            {
                level[v] = level[u] + 1;
                q.push(v);
            }
        }
    }

    return false;
}

int dfs(int u, int t, int flow)
{
    if (u == t)
        return flow;

    int used = 0;
    for (int &i = cur[u]; i; i = edge[i].next)
    {
        int v = edge[i].to, cap = edge[i].cap;

        if (cap <= 0)
            continue;

        if (level[v] == level[u] + 1)
        {
            int ret = dfs(v, t, min(flow - used, cap));
            if (ret)
            {
                edge[i].cap -= ret;
                edge[i ^ 1].cap += ret;
                used += ret;
                if (used == flow)
                    break;
            }
        }
    }

    return used;
}

int dinic(int s, int t)
{
    int max_flow = 0;
    while (bfs(s, t))
    {
        memcpy(cur, head, sizeof(head));
        max_flow += dfs(s, t, INF);
    }

    return max_flow;
}

void solve()
{
    cin >> n >> m;
    int s = 0, t = n + m + 1;

    memset(head, 0, sizeof(head));
    memset(edge, 0, sizeof(edge));
    tot = 2;

    add_edge(1, t, 0);
    for (int i = 2; i <= n; i++)
        add_edge(i, t, 2);

    for (int i = 1; i <= m; i++)
    {
        int u, v;
        cin >> u >> v;

        add_edge(s, n + i, 1);
        add_edge(n + i, u, INF);
        add_edge(n + i, v, INF);
    }

    int res = dinic(s, t);
    if (res < m)
        return void(cout << "No\n");

    for (int i = 2; i <= n; i++)
    {
        s = i, t = 0;
        dinic(s, t);

        for (int j = head[i]; j; j = edge[j].next)
        {
            if (edge[j].to == n + m + 1)
            {
                res -= edge[j ^ 1].cap;
                edge[j].cap = edge[j ^ 1].cap = 0;
            }
        }

        for (int j = head[i - 1]; j; j = edge[j].next)
        {
            if (edge[j].to == n + m + 1)
                edge[j].cap = 2;
        }

        s = 0, t = n + m + 1;
        res += dinic(s, t);

        if (res < m)
            return void(cout << "No\n");
    }

    cout << "Yes\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> T;
    while (T--)
        solve();

    return 0;
}