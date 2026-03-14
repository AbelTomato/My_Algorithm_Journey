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

int n, m;
const int maxn = 1e5 + 10, maxm = 1e6 + 10;
const ll INF = 1E18;
bool vis[maxn];
struct Edge
{
    int to, next;
    ll cap;
    ll init_cap;
} edge[maxm];
int head[maxn], cur[maxn], level[maxn];
int tot = 2;

void add_edge(int u, int v, ll c)
{
    edge[tot] = {v, head[u], c, c};
    head[u] = tot++;
    edge[tot] = {u, head[v], 0, 0};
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

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        int s, e;
        ll c;
        cin >> s >> e >> c;
        add_edge(s, e, c);
    }

    ll res1 = dinic(1, n);

    for (int u = 1; u <= n; u++)
    {
        for (int i = head[u]; i; i = edge[i].next)
        {
            int v = edge[i].to;

            if (edge[i].init_cap > 0)
            {
                if (edge[i].cap == 0)
                    edge[i].cap = 1;
                else
                    edge[i].cap = INF;
            }
        }
    }

    ll res2 = dinic(1, n);

    cout << res1 << " " << res2;

    return 0;
}