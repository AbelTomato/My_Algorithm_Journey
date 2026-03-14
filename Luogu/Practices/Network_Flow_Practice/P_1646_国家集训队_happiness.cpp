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
const int INF = 1e9;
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
    int s = 0, t = n * m + 2 * (n - 1) * m + 2 * (m - 1) * n + 1;
    int art, sci, art_row, sci_row, art_col, sci_col;
    int combine_node = n * m + 1;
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

    for (int i = 1; i < n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> art_row;
            total_weight += art_row;
            int u = (i - 1) * m + j;
            int v = u + m;

            add_edge(s, combine_node, art_row);
            add_edge(combine_node, u, INF);
            add_edge(combine_node, v, INF);

            combine_node++;
        }
    }
    for (int i = 1; i < n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> sci_row;
            total_weight += sci_row;
            int u = (i - 1) * m + j;
            int v = u + m;

            add_edge(combine_node, t, sci_row);
            add_edge(u, combine_node, INF);
            add_edge(v, combine_node, INF);

            combine_node++;
        }
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j < m; j++)
        {
            cin >> art_col;
            total_weight += art_col;
            int u = (i - 1) * m + j;
            int v = u + 1;

            add_edge(s, combine_node, art_col);
            add_edge(combine_node, u, INF);
            add_edge(combine_node, v, INF);

            combine_node++;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j < m; j++)
        {
            cin >> sci_col;
            total_weight += sci_col;
            int u = (i - 1) * m + j;
            int v = u + 1;

            add_edge(combine_node, t, sci_col);
            add_edge(u, combine_node, INF);
            add_edge(v, combine_node, INF);

            combine_node++;
        }
    }

    int ans = total_weight - solve(s, t);
    cout << ans;

    return 0;
}