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
const int maxn = 1010;
ll weight[maxn], pre_fix[maxn];
ll c;
ll ans;

void dfs(ll cur, int idx)
{
    ans = max(ans, cur);

    if (cur + pre_fix[idx] <= ans)
        return;

    for (int i = idx; i >= 1; i--)
    {
        ll rem = c - cur;
        if (weight[i] <= rem)
            dfs(cur + weight[i], i - 1);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> c;
    for (int i = 1; i <= n; i++)
        cin >> weight[i], pre_fix[i] = pre_fix[i - 1] + weight[i];

    dfs(0, n);

    cout << ans;

    return 0;
}