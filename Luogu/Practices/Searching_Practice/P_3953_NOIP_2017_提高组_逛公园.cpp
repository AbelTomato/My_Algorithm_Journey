#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <queue>
#include <stack>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int t;
int n, m, k, p;
int limit;
const int maxn = 1e5 + 10, maxm = 2e5 + 10;
const int maxk = 55;
const int INF = 0x3f3f3f3f;
vector<pair<int, int>> graph[maxn];
vector<pair<int, int>> op_graph[maxn];
ll mem[maxk][maxn];
int dis[maxn], begin_dis[maxn];
int scc_cnt, time_stamp;
int dfn[maxn], low[maxn], scc_id[maxn], scc_weight[maxn], scc_size[maxn];
bool in_stack[maxn];
stack<int> st;
struct state
{
    int node, len;

    bool operator>(const state &other) const
    {
        return len > other.len;
    }
};
struct Edge
{
    int u, v, w;
};

void add_edge(int u, int v, int w)
{
    graph[u].push_back({v, w});
    op_graph[v].push_back({u, w});
}

void pre_deal()
{
    priority_queue<state, vector<state>, greater<state>> q;
    q.push({n, 0});
    memset(dis, 0x3f, sizeof(dis));
    dis[n] = 0;

    while (!q.empty())
    {
        state cur = q.top();
        q.pop();

        int u = cur.node;
        int cur_len = cur.len;

        if (cur_len > dis[u])
            continue;

        for (auto [v, w] : op_graph[u])
        {
            int new_len = cur_len + w;
            if (new_len < dis[v])
            {
                dis[v] = new_len;
                q.push({v, new_len});
            }
        }
    }
}

void check_reach()
{
    priority_queue<state, vector<state>, greater<state>> q;
    q.push({1, 0});
    memset(begin_dis, 0x3f, sizeof(begin_dis));
    begin_dis[1] = 0;

    while (!q.empty())
    {
        state cur = q.top();
        q.pop();

        int u = cur.node;
        int cur_len = cur.len;

        if (cur_len > begin_dis[u])
            continue;

        for (auto [v, w] : graph[u])
        {
            int new_len = cur_len + w;
            if (new_len < begin_dis[v])
            {
                begin_dis[v] = new_len;
                q.push({v, new_len});
            }
        }
    }
}

void tarjan(int u)
{
    dfn[u] = low[u] = ++time_stamp;
    st.push(u);
    in_stack[u] = true;

    for (auto [v, w] : graph[u])
    {
        if (w)
            continue;

        if (!dfn[v])
        {
            tarjan(v);
            low[u] = min(low[u], low[v]);
        }
        else if (in_stack[v])
            low[u] = min(low[u], dfn[v]);
    }

    if (low[u] == dfn[u])
    {
        scc_cnt++;
        int y;
        do
        {
            y = st.top();
            st.pop();
            scc_id[y] = scc_cnt;
            in_stack[y] = false;
            scc_size[scc_cnt]++;
        } while (y != u);
    }
}

ll dfs(int u, int cur)
{
    int cur_rest = limit - cur - dis[u];

    if (cur_rest < 0)
        return 0;

    if (mem[cur_rest][u] != -1)
        return mem[cur_rest][u];

    mem[cur_rest][u] = 0;

    if (u == n)
        mem[cur_rest][u] = 1;

    for (auto [v, w] : graph[u])
    {
        if (dis[v] == INF)
            continue;

        int rest = limit - dis[v] - cur - w;

        if (rest < 0)
            continue;

        if (mem[rest][v] != -1)
            mem[cur_rest][u] = (mem[cur_rest][u] + mem[rest][v]) % p;
        else
            mem[cur_rest][u] = (mem[cur_rest][u] + dfs(v, cur + w)) % p;
    }

    return mem[cur_rest][u] % p;
}

void solve()
{
    cin >> n >> m >> k >> p;

    scc_cnt = time_stamp = 0;
    for (int i = 1; i <= n; i++)
    {
        graph[i].clear();
        op_graph[i].clear();
    }

    while (!st.empty())
        st.pop();
    for (int i = 1; i <= n; i++)
        dfn[i] = low[i] = in_stack[i] = scc_id[i] = scc_weight[i] = scc_size[i] = 0;
    for (int i = 0; i <= k; i++)
    {
        for (int j = 1; j <= n; j++)
            mem[i][j] = -1;
    }

    Edge edge[maxm];

    for (int i = 1; i <= m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        add_edge(u, v, w);
        edge[i].u = u, edge[i].v = v, edge[i].w = w;
    }

    for (int i = 1; i <= n; i++)
    {
        if (!dfn[i])
            tarjan(i);
    }

    pre_deal();
    check_reach();

    if (dis[1] == INF)
        return void(cout << "0\n");

    limit = dis[1] + k;

    bool is_inf = false;

    for (int i = 1; i <= n; i++)
    {
        int total_dis = begin_dis[i] + dis[i];
        if (total_dis > limit)
            continue;

        if (scc_id[i] != 0 && scc_size[scc_id[i]] > 1)
        {
            is_inf = true;
            break;
        }
    }

    if (is_inf)
        return void(cout << "-1\n");

    cout << dfs(1, 0) % p << "\n";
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