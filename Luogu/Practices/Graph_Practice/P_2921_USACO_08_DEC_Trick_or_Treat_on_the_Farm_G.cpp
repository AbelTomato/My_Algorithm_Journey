#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <stack>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n;
const int maxn = 1e5 + 10;
vector<int> graph[maxn];
vector<int> scc_graph[maxn];
int time_stamp;
int dfn[maxn], low[maxn];
bool in_stack[maxn];
stack<int> s;
int scc_id[maxn], scc_cnt, scc_size[maxn];
int ans[maxn];
int indegree[maxn];

void add_edge(int u, int v)
{
    graph[u].push_back(v);
}

void tarjan(int u)
{
    dfn[u] = low[u] = ++time_stamp;
    s.push(u);
    in_stack[u] = true;

    for (int v : graph[u])
    {
        if (!dfn[v])
        {
            tarjan(v);
            low[u] = min(low[u], low[v]);
        }
        else if (in_stack[v])
            low[u] = min(low[u], dfn[v]);
    }

    if (dfn[u] == low[u])
    {
        scc_cnt++;
        int k;

        do
        {
            k = s.top();
            s.pop();
            in_stack[k] = false;
            scc_size[scc_cnt]++;
            scc_id[k] = scc_cnt;
        } while (k != u);
    }
}

void build_scc_graph()
{
    for (int u = 1; u <= n; u++)
    {
        for (int v : graph[u])
        {
            int idu = scc_id[u], idv = scc_id[v];
            if (idu != idv)
            {
                scc_graph[idv].push_back(idu);
                indegree[idu]++;
            }
        }
    }
}

void dfs(int u, int cur)
{
    cur += scc_size[u];
    ans[u] = cur;
    for (int v : scc_graph[u])
        dfs(v, cur);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        add_edge(i, x);
    }

    for (int i = 1; i <= n; i++)
    {
        if (!dfn[i])
            tarjan(i);
    }

    build_scc_graph();

    vector<int> start;
    for (int i = 1; i <= scc_cnt; i++)
    {
        if (indegree[i] == 0)
            start.push_back(i);
    }

    for (auto u : start)
        dfs(u, 0);

    for (int i = 1; i <= n; i++)
        cout << ans[scc_id[i]] << "\n";

    return 0;
}