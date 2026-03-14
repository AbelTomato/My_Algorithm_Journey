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
const int maxn = 1e4 + 10, maxm = 1e5 + 10;
const int INF = 1E9;
string byx[maxn], sn[maxn];
int life;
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

bool check(string a, string b)
{
    if (a == "W")
    {
        if (b == "YYY" || b == "E")
            return true;
        else
            return false;
    }
    else if (a == "HK")
    {
        if (b == "W" || b == "E")
            return true;
        else
            return false;
    }
    else if (a == "J")
    {
        if (b == "W" || b == "HK")
            return true;
        else
            return false;
    }
    else if (a == "YYY")
    {
        if (b == "HK" || b == "J")
            return true;
        else
            return false;
    }
    else
    {
        if (b == "YYY" || b == "J")
            return true;
        else
            return false;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    int s = 0, t = 2 * n + 1;
    int homo = 1145;
    int cnt1 = 0, cnt2 = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> byx[i];
        if (byx[i] == "YYY")
            cnt1++;
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> sn[i];
        if (sn[i] == "YYY")
            cnt2++;
    }

    for (int i = 1; i <= n; i++)
    {
        cin >> life;
        if (byx[i] == "J")
            life += cnt1;

        add_edge(s, i, life);
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> life;
        if (sn[i] == "J")
            life += cnt2;

        add_edge(i + n, t, life);
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            bool res = check(byx[i], sn[j]);
            if (res)
                add_edge(i, j + n, 1);
        }
    }

    add_edge(homo, s, m);

    cout << dinic(homo, t);

    return 0;
}