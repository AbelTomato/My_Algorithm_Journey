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

ll n, m, b;
const int maxn = 1e4 + 10;
const ll INF = 1E18;
ll f[maxn];
vector<pair<int, ll>> ori_graph[maxn], op_graph[maxn], res_graph[maxn];
ll dis1[maxn], dis2[maxn];
ll ans[maxn];
struct state_len
{
    int node;
    ll len;

    bool operator>(const state_len &other) const
    {
        return len > other.len;
    }
};
struct state_cost
{
    int node;
    ll cost;

    bool operator>(const state_cost &other) const
    {
        return cost > other.cost;
    }
};

inline void add_edge(int u, int v, ll w, vector<pair<int, ll>> graph[])
{
    graph[u].push_back({v, w});
    graph[v].push_back({u, w});
}

void pre_deal_dis(int s, ll dis[], vector<pair<int, ll>> graph[])
{
    priority_queue<state_len, vector<state_len>, greater<state_len>> q;
    q.push({s, 0});
    for (int i = 1; i <= n; i++)
        dis[i] = INF;
    dis[s] = 0;

    while (!q.empty())
    {
        state_len cur = q.top();
        q.pop();

        int u = cur.node;
        ll cur_len = cur.len;

        if (cur_len > dis[u])
            continue;

        for (auto [v, w] : graph[u])
        {
            ll new_len = cur_len + w;
            if (new_len < dis[v])
            {
                dis[v] = new_len;
                q.push({v, new_len});
            }
        }
    }
}

void calc_cost()
{
    priority_queue<state_cost, vector<state_cost>, greater<state_cost>> q;
    q.push({1, f[1]});
    for (int i = 1; i <= n; i++)
        ans[i] = INF;
    ans[1] = f[1];

    while (!q.empty())
    {
        state_cost cur = q.top();
        q.pop();

        int u = cur.node;
        ll cur_cost = cur.cost;

        if (cur_cost > ans[u])
            continue;

        for (auto [v, w] : res_graph[u])
        {
            ll new_cost = max(cur_cost, f[v]);
            if (new_cost < ans[v])
            {
                ans[v] = new_cost;
                q.push({v, new_cost});
            }
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m >> b;
    for (int i = 1; i <= n; i++)
        cin >> f[i];
    for (int i = 1; i <= m; i++)
    {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        add_edge(u, v, w, ori_graph);
        add_edge(v, u, w, op_graph);
    }

    pre_deal_dis(1, dis1, ori_graph);
    pre_deal_dis(n, dis2, op_graph);

    for (int u = 1; u <= n; u++)
    {
        for (auto [v, w] : ori_graph[u])
        {
            ll total_len = dis1[u] + w + dis2[v];
            if (total_len <= b)
                add_edge(u, v, w, res_graph);
        }
    }

    calc_cost();

    if (ans[n] == INF)
        cout << "AFK";
    else
        cout << ans[n];

    return 0;
}