#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n;
const int maxn = 2e4 + 10;
int dp[maxn];
int ans = -1e9;
int v[maxn];
vector<int> tree[maxn];

void add_edge(int u, int v)
{
    tree[u].push_back(v);
    tree[v].push_back(u);
}

int dfs(int u, int fa)
{
    dp[u] = v[u];

    for (int v : tree[u])
    {
        if (v == fa)
            continue;

        dp[u] = max(dp[u], dp[u] + dfs(v, u));
    }

    ans = max(ans, dp[u]);

    return dp[u];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> v[i];
    for (int i = 1; i < n; i++)
    {
        int u, v;
        cin >> u >> v;
        add_edge(u, v);
    }

    dfs(1, -1);

    cout << ans;

    return 0;
}