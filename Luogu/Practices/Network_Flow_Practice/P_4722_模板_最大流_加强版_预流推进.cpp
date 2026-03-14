#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <queue>
#include <climits>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n, m, s, t;
const int maxn = 1510, maxm = 5e5;
const ll INF = 1LL << 60;

struct Edge
{
    int to, next;
    ll cap;
} edge[maxm];

int head[maxn], cur[maxn], level[maxn];
int tot = 1;

void add_edge(int u, int v, ll c)
{
    edge[++tot] = {v, head[u], c};
    head[u] = tot;
    edge[++tot] = {u, head[v], 0};
    head[v] = tot;
}

bool bfs(int s, int t)
{
    memset(level, -1, sizeof(level));
    queue<int> q;
    q.push(s);
    level[s] = 0;

    while (!q.empty())
    {
        int u = q.front();
        q.pop();

        for (int i = head[u]; i; i = edge[i].next)
        {
            int v = edge[i].to;
            if (edge[i].cap > 0 && level[v] == -1)
            {
                level[v] = level[u] + 1;
                q.push(v);
            }
        }
    }

    return level[t] != -1;
}

ll dfs(int u, int t, ll flow)
{
    if (u == t)
        return flow;

    ll used = 0;
    for (int &i = cur[u]; i; i = edge[i].next)
    {
        if (edge[i].cap <= 0)
            continue;

        int v = edge[i].to;
        if (level[v] == level[u] + 1)
        {
            ll w = dfs(v, t, min(flow - used, edge[i].cap));
            if (w)
            {
                edge[i].cap -= w;
                edge[i ^ 1].cap += w;
                used += w;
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

    scanf("%d%d%d%d", &n, &m, &s, &t);
    for (int i = 1; i <= m; i++)
    {
        int u, v;
        ll cap;
        scanf("%d%d%lld", &u, &v, &cap);
        add_edge(u, v, cap);
    }

    printf("%lld", dinic(s, t));

    return 0;
}