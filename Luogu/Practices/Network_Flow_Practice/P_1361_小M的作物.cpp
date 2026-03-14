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
const int maxn = 50010, maxm = 2000010;
const int INF = (1 << 31) - 1;
struct Edge
{
    int to, cap, next;
} edge[maxm];
int cur[maxn], head[maxn], level[maxn];
int tot = 2;
int a[maxn], b[maxn];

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
        int v = edge[i].to;
        if (edge[i].cap <= 0)
            continue;

        if (level[v] == level[u] + 1)
        {
            int w = dfs(v, t, min(flow - used, edge[i].cap));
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

int solve(int s, int t)
{
    int max_flow = 0;
    while (bfs(s, t))
    {
        memcpy(cur, head, sizeof(head));
        max_flow += dfs(s, t, INF - 1);
    }
    return max_flow;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int total_weight = 0;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> b[i];

    cin >> m;
    int s = 0, t = n + 2 * m + 1;
    for (int i = 1; i <= n; i++)
    {
        total_weight += a[i] + b[i];
        add_edge(s, i, a[i]);
        add_edge(i, t, b[i]);
    }

    for (int i = 1; i <= m; i++)
    {
        int k, c1, c2;
        cin >> k >> c1 >> c2;
        total_weight += c1 + c2;
        int combine_node_a = n + i;
        int combine_node_b = n + m + i;

        add_edge(s, combine_node_a, c1);
        add_edge(combine_node_b, t, c2);

        int p;
        for (int j = 1; j <= k; j++)
        {
            cin >> p;
            add_edge(combine_node_a, p, INF);
            add_edge(p, combine_node_b, INF);
        }
    }

    int ans = total_weight - solve(s, t);
    cout << ans;

    return 0;
}