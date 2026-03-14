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
int t;
const int maxn = 2e5 + 10;
bool flag[maxn];
ll ans;
struct state
{
    int node, depth;
    ll len;

    bool operator<(const state &other) const
    {
        return len < other.len;
    }
};
struct edge
{
    int to, depth;
    ll w;
};
vector<edge> graph[maxn];

void add_edge(int u, int v, int d, ll w)
{
    graph[u].push_back({v, d, w});
    graph[v].push_back({u, d, w});
}

void dijkstra()
{
    priority_queue<state, vector<state>, less<state>> q;
    for (int i = 1; i <= n; i++)
    {
        if (flag[i])
            q.push({i, 0, 0});
    }

    while (!q.empty())
    {
        state cur = q.top();
        q.pop();

        int u = cur.node;
        int d = cur.depth;
        ll len = cur.len;

        ans = max(ans, len);

        int l = 0, r = graph[u].size() - 1;
        int aans = -1, mid;

        while (l <= r)
        {
            mid = (l + r) >> 1;

            if (graph[u][mid].depth > d)
            {
                aans = mid;
                r = mid - 1;
            }
            else
                l = mid + 1;
        }

        if (aans == -1)
            continue;
        edge e = graph[u][aans];
        if (e.depth <= d)
            continue;

        q.push({e.to, e.depth, len + e.w});
    }
}

void solve()
{
    ans = 0;
    memset(flag, 0, sizeof(flag));
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        add_edge(u, v, i, w);
        flag[u] = flag[v] = 1;
    }

    dijkstra();

    cout << ans << "\n";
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