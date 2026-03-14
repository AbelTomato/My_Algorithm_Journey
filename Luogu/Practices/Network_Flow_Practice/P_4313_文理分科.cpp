#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <climits>
#include <queue>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n, m;
const int maxn = 2e5 + 10, maxm = 1e6 + 10;
const int INF = INT_MAX;
struct Edge
{
    int to, cap, next;
} edge[maxm];
int cur[maxn], head[maxn], level[maxn];
int tot = 2;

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
            int w = dfs(v, t, min(flow - used, cap));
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
        max_flow += dfs(s, t, INF);
    }
    return max_flow;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    int s = 0, t = 3 * m * n + 1;
    int art, sci, art_same, sci_same;
    int combine_node_art, combine_node_sci;
    int total_weight = 0;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> art;
            total_weight += art;
            int u = (i - 1) * m + j;
            add_edge(s, u, art);
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> sci;
            total_weight += sci;
            int u = (i - 1) * m + j;
            add_edge(u, t, sci);
        }
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> art_same;
            total_weight += art_same;
            int u = (i - 1) * m + j, v;
            combine_node_art = n * m + u;
            add_edge(s, combine_node_art, art_same);
            add_edge(combine_node_art, u, INF);

            if (i > 1)
            {
                v = u - m;
                add_edge(combine_node_art, v, INF);
            }
            if (i < n)
            {
                v = u + m;
                add_edge(combine_node_art, v, INF);
            }
            if (j > 1)
            {
                v = u - 1;
                add_edge(combine_node_art, v, INF);
            }
            if (j < m)
            {
                v = u + 1;
                add_edge(combine_node_art, v, INF);
            }
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> sci_same;
            total_weight += sci_same;
            int u = (i - 1) * m + j, v;
            combine_node_sci = 2 * n * m + u;
            add_edge(combine_node_sci, t, sci_same);
            add_edge(u, combine_node_sci, INF);

            if (i > 1)
            {
                v = u - m;
                add_edge(v, combine_node_sci, INF);
            }
            if (i < n)
            {
                v = u + m;
                add_edge(v, combine_node_sci, INF);
            }
            if (j > 1)
            {
                v = u - 1;
                add_edge(v, combine_node_sci, INF);
            }
            if (j < m)
            {
                v = u + 1;
                add_edge(v, combine_node_sci, INF);
            }
        }
    }

    int ans = total_weight - solve(s, t);
    cout << ans;

    return 0;
}