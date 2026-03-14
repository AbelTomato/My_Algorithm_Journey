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

int n, r;
int s, t;
const int maxn = 1e5 + 10, maxm = 1e6 + 10;
const ll INF = 1E18;
vector<pair<int, ll>> tree[maxn];
struct Edge
{
    int to, next;
    ll cap;
} edge[maxm];
int head[maxn], cur[maxn], level[maxn];
int tot = 2;

void add_edge_1(int u, int v, ll c)
{
    tree[u].push_back({v, c});
    tree[v].push_back({u, c});
}

void add_edge_2(int u, int v, ll c)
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

        if (cap <= 0)
            continue;

        if (level[v] == level[u] + 1)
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

void build_dag_flow(int u, int fa)
{
    bool is_son = true;

    for (auto [v, c] : tree[u])
    {
        if (v == fa)
            continue;

        is_son = false;

        add_edge_2(u, v, c);
        build_dag_flow(v, u);
    }

    if (is_son)
        add_edge_2(u, t, INF);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> r;
    s = r, t = n + 1;
    for (int i = 1; i < n; i++)
    {
        int u, v;
        ll cap;
        cin >> u >> v >> cap;

        add_edge_1(u, v, cap);
    }

    build_dag_flow(s, -1);

    cout << dinic(s, t);

    return 0;
}