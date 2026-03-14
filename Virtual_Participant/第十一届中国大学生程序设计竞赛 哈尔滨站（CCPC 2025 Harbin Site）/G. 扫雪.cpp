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

int t;
int n, m;
const int maxn = 1e3 + 10;
const int maxm = 3e6 + 10;
const ll INF = 1e18;
ll h[maxn][maxn];
// struct Edge
// {
//     int to, next;
//     ll cap;
// } edge[maxm];
// int cur[maxn * maxn], head[maxn * maxn], level[maxn * maxn];
// int tot;

// void add_edge(int u, int v, ll c)
// {
//     edge[tot] = {v, head[u], c};
//     head[u] = tot++;
//     edge[tot] = {u, head[v], 0};
//     head[v] = tot++;
// }

// bool bfs(int s, int t)
// {
//     queue<int> q;
//     q.push(s);
//     memset(level, -1, sizeof(level));
//     level[s] = 0;

//     while (!q.empty())
//     {
//         int u = q.front();
//         q.pop();

//         if (u == t)
//             return true;

//         for (int i = head[u]; i; i = edge[i].next)
//         {
//             int v = edge[i].to;
//             if (level[v] == -1 && edge[i].cap > 0)
//             {
//                 level[v] = level[u] + 1;
//                 q.push(v);
//             }
//         }
//     }

//     return false;
// }

// ll dfs(int u, int t, ll flow)
// {
//     if (u == t)
//         return flow;

//     ll used = 0;
//     for (int &i = cur[u]; i; i = edge[i].next)
//     {
//         int v = edge[i].to;
//         ll cap = edge[i].cap;
//         if (cap <= 0)
//             continue;

//         if (level[v] == level[u] + 1)
//         {
//             ll w = dfs(v, t, min(flow - used, cap));
//             if (w)
//             {
//                 edge[i].cap -= w;
//                 edge[i ^ 1].cap += w;
//                 used += w;
//                 if (used == flow)
//                     break;
//             }
//         }
//     }

//     return used;
// }

// ll dinic(int s, int t)
// {
//     ll max_flow = 0;
//     while (bfs(s, t))
//     {
//         memcpy(cur, head, sizeof(head));
//         max_flow += dfs(s, t, INF);
//     }

//     return max_flow;
// }

void solve()
{
    cin >> n >> m;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
            cin >> h[i][j];
    }

    ll ans = 0;
    for (int i = 1; i <= n; i++)
    {
        ll sum = 0;
        for (int j = m; j >= 1; j--)
        {
            if (sum + h[i][j] > 0)
            {
                h[i + 1][j] += h[i][j] + sum;
                sum = 0;
            }
            else
                sum += h[i][j];
        }

        ans += llabs(sum);
    }

    for (int i = 1; i <= m; i++)
        ans += llabs(h[n + 1][i]), h[n + 1][i] = 0;

    cout << ans << "\n";

    // for (int i = 0; i <= n * m + 1; i++)
    //     head[i] = cur[i] = 0;a

    // int s = 0, t = n * m + 1;
    // tot = 2;
    // ll total_positive = 0, total_negative = 0;

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= m; j++)
    //     {
    //         cin >> h;
    //         int u = (i - 1) * m + j;
    //         if (h > 0)
    //         {
    //             add_edge(s, u, h);
    //             total_positive += h;
    //         }
    //         else if (h < 0)
    //         {
    //             add_edge(u, t, -h);
    //             total_negative += -h;
    //         }

    //         if (i < n)
    //             add_edge(u, u + m, INF);
    //         if (j < m)
    //             add_edge(u, u + 1, INF);
    //     }
    // }

    // ll total_flow = dinic(s, t);
    // cout << total_positive + total_negative - 2 * total_flow << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
        solve();

    return 0;
}