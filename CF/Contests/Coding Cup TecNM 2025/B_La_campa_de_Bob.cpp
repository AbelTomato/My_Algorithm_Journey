#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <queue>
#include <climits>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n, m;
const int maxn = 1e5 + 10;
vector<int> graph[maxn];
bool vis[maxn];
int cnt1, cnt2;
int ans1 = INT_MAX, ans2 = INT_MAX;
struct state
{
    int node, day;

    bool operator>(const state &other) const
    {
        return day > other.day;
    }
};

void add_edge(int u, int v)
{
    graph[u].push_back(v);
    graph[v].push_back(u);
}

void pre_dfs(int u, int fa)
{
    vis[u] = true;
    for (int v : graph[u])
    {
        if (v == fa)
            continue;

        if (!vis[v])
            pre_dfs(v, u);
    }
}

bool check()
{
    bool flag1 = true, flag2 = true;
    for (int i = 1; i <= n; i += 2)
    {
        if (!vis[i])
            pre_dfs(i, -1);
    }
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
            flag1 = false;
        vis[i] = 0;
    }

    for (int i = 2; i <= n; i += 2)
    {
        if (!vis[i])
            pre_dfs(i, -1);
    }
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
            flag2 = false;
        vis[i] = 0;
    }

    return (flag1 || flag2);
}

void bfs(int type)
{
    priority_queue<state, vector<state>, greater<state>> q;
    for (int i = 1; 2 * i - type <= n; i++)
        q.push({2 * i - type, i});

    while (!q.empty())
    {
        state now = q.top();
        q.pop();

        int u = now.node;
        int now_day = now.day;
        if (!vis[u])
        {
            vis[u] = true;

            if (type == 1)
            {
                cnt1++;
                if (cnt1 == n)
                {
                    ans1 = now_day;
                    break;
                }
            }
            else
            {
                cnt2++;
                if (cnt2 == n)
                {
                    ans2 = now_day;
                    break;
                }
            }
        }

        for (int v : graph[u])
        {
            if (!vis[v])
                q.push({v, now_day + 1});
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        int u, v;
        cin >> u >> v;
        add_edge(u, v);
    }

    if (!check())
    {
        cout << "-1";
        return 0;
    }

    bfs(1);
    for (int i = 1; i <= n; i++)
        vis[i] = false;
    bfs(0);

    cout << min(ans1, ans2);

    return 0;
}