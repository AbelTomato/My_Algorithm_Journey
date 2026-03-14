#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <queue>
#include <map>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n, p, q;
const int maxn = 1e5 + 10, maxm = 1e6 + 10;
const int INF = 1E9;
map<pair<int, int>, int> flag;
struct Edge
{
    int to, cap, next;
} edge[maxm];
int head[maxn], cur[maxn], level[maxn];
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
    queue<int> que;
    que.push(s);
    memset(level, -1, sizeof(level));
    level[s] = 0;

    while (!que.empty())
    {
        int u = que.front();
        que.pop();

        if (u == t)
            return true;

        for (int i = head[u]; i; i = edge[i].next)
        {
            int v = edge[i].to;
            if (level[v] == -1 && edge[i].cap > 0)
            {
                level[v] = level[u] + 1;
                que.push(v);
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

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> p >> q;
    int s = 0, t = p + 2 * n + q + 1;
    for (int i = 1; i <= p; i++)
        add_edge(s, i, 1);
    for (int i = 1; i <= q; i++)
        add_edge(i + p + 2 * n, t, 1);
    for (int i = 1; i <= n; i++)
        add_edge(i + p, i + p + n, 1);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= p; j++)
        {
            int a;
            cin >> a;

            if (a == 1)
                add_edge(j, i + p, 1);
        }
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= q; j++)
        {
            int a;
            cin >> a;

            if (a == 1)
                add_edge(i + p + n, j + p + 2 * n, 1);
        }
    }

    cout << dinic(s, t);

    return 0;
}