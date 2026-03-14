#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int t;
int n, k;
const int maxn = 2e5 + 10;
int siz[maxn], parent[maxn], dep[maxn];
ll dp[maxn];

void pre_dfs(int u,int fa,vector <vector <int>>& tree)
{
    dep[u] = dep[fa] + 1;
    siz[u] = 1;
    parent[u] = fa;

    for(auto v:tree[u])
    {
        if(v==fa)
            continue;

        pre_dfs(v, u, tree);
        siz[u] += siz[v];
    }
}

void dp_on_tree(int u,int fa,vector <vector <int>>& tree)
{
    for(int v:tree[u])
    {
        if(v==fa)
            continue;

        dp[v] = dp[u];
        if(siz[v]<k)
            dp[v]++;
        if(n-siz[v]<k)
            dp[v]--;

        dp_on_tree(v, u, tree);
    }
}

void solve()
{
    cin >> n >> k;
    vector<vector<int>> tree(n + 10);
    for (int i = 1; i < n;i++)
    {
        int u, v;
        cin >> u >> v;
        tree[u].emplace_back(v);
        tree[v].emplace_back(u);
    }

    pre_dfs(1, -1, tree);
    dp[1] = 0;
    for (int i = 1; i <= n;i++)
    {
        if(siz[i]>=k)
            dp[1]++;
    }

    dp_on_tree(1, -1, tree);
    ll ans = 0;
    for (int i = 1; i <= n;i++)
        ans += dp[i];

    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while(t--)
        solve();
        
    return 0;
}