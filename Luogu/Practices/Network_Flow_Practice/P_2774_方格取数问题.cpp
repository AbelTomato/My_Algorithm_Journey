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

int m, n;
int s, t;
ll a[110][110];
int dx[4] = {0, 1, 0, -1};
int dy[4] = {1, 0, -1, 0};
const int maxn = 1e5 + 10, maxm = 1e6 + 10;
const ll INF = 1E18;
struct Edge
{
    int to, next;
    ll cap;
} edge[maxm];
int head[maxn], cur[maxn], level[maxn];
int tot = 2;

void add_edge(int u, int v, ll c)
{
    edge[tot] = {v, head[u], c};
    head[u] = tot++;
    edge[tot] = {u, head[v], 0};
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

ll dfs(int u, int t, ll flow)
{
    if (u == t)
        return flow;

    ll used = 0;
    for (int &i = cur[u]; i; i = edge[i].next)
    {
        int v = edge[i].to;
        ll cap = edge[i].cap;

        if (level[v] == level[u] + 1 && cap > 0)
        {
            ll ret = dfs(v, t, min(flow - used, cap));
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

ll dinic(int s, int t)
{
    ll max_flow = 0;
    while (bfs(s, t))
    {
        memcpy(cur, head, sizeof(head));
        max_flow += dfs(s, t, INF);
    }

    return max_flow;
}

void build_matching(int x, int y)
{
    int u = (x - 1) * n + y;

    if ((x + y) % 2 == 0)
    {
        add_edge(s, u, a[x][y]);

        for (int i = 0; i < 4; i++)
        {
            int x1 = x + dx[i], y1 = y + dy[i];
            if (x1 < 1 || x1 > m || y1 < 1 || y1 > n)
                continue;

            int v = (x1 - 1) * n + y1;
            add_edge(u, v, INF);
        }
    }
    else
        add_edge(u, t, a[x][y]);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> m >> n;
    s = 0, t = m * n + 1;
    ll total = 0;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
            cin >> a[i][j], total += a[i][j];
    }

    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
            build_matching(i, j);
    }

    ll max_matching = dinic(s, t);
    cout << total - max_matching;

    return 0;
}