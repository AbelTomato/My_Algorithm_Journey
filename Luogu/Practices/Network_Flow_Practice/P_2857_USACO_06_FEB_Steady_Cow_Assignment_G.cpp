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

int n, b;
const int maxn = 1e3 + 10, maxb = 30;
const int max_node = 1e5 + 10, maxm = 1e6 + 10;
const int INF = 1e9;
int s, t;
int prefer[maxn][maxb];
struct Edge
{
    int to, cap, next;
    int weight;
} edge[max_node];
Edge temp[max_node];
int head[max_node], cur[max_node], level[max_node];
int tot = 2;

void add_edge(int u, int v, int c, int w)
{
    edge[tot] = {v, c, head[u], w};
    head[u] = tot++;
    edge[tot] = {u, 0, head[v], w};
    head[v] = tot++;
}

bool bfs(int s, int t, int l, int r)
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

        for (int i = head[u]; i; i = temp[i].next)
        {
            int v = temp[i].to;

            if (level[v] == -1 && temp[i].cap > 0 && ((temp[i].weight >= l && temp[i].weight <= r) || temp[i].weight == INF))
            {
                level[v] = level[u] + 1;
                q.push(v);
            }
        }
    }

    return false;
}

int dfs(int u, int t, int flow, int l, int r)
{
    if (u == t)
        return flow;

    int used = 0;
    for (int &i = cur[u]; i; i = temp[i].next)
    {
        int v = temp[i].to, cap = temp[i].cap;
        int w = temp[i].weight;

        if (cap <= 0)
            continue;

        if (level[v] == level[u] + 1 && ((l <= w && w <= r) || w == INF))
        {
            int ret = dfs(v, t, min(flow - used, cap), l, r);
            if (ret)
            {
                temp[i].cap -= ret;
                temp[i ^ 1].cap += ret;
                used += ret;
                if (used == flow)
                    break;
            }
        }
    }

    return used;
}

int dinic(int s, int t, int l, int r)
{
    int max_flow = 0;
    while (bfs(s, t, l, r))
    {
        memcpy(cur, head, sizeof(head));
        max_flow += dfs(s, t, INF, l, r);
    }

    return max_flow;
}

bool check(int range)
{
    for (int l = 1; l + range - 1 <= b; l++)
    {
        memcpy(temp, edge, sizeof(edge));
        int r = l + range - 1;
        int max_flow = dinic(s, t, l, r);
        if (max_flow == n)
            return true;
    }

    return false;
}

int binary(int left, int right)
{
    int ans, mid;

    while (left <= right)
    {
        mid = (left + right) >> 1;

        if (check(mid))
        {
            ans = mid;
            right = mid - 1;
        }
        else
            left = mid + 1;
    }

    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> b;
    s = 0, t = n + b + 1;
    for (int i = 1; i <= n; i++)
    {
        add_edge(s, i, 1, INF);
        for (int j = 1; j <= b; j++)
        {
            cin >> prefer[i][j];
            add_edge(i, prefer[i][j] + n, 1, j);
        }
    }
    for (int i = 1; i <= b; i++)
    {
        int cap;
        cin >> cap;
        add_edge(i + n, t, cap, INF);
    }

    cout << binary(1, b);

    return 0;
}