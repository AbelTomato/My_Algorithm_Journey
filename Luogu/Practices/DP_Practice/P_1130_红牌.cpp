#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n, m;
const int maxn = 2010;
const ll INF = LLONG_MAX;

ll a[maxn][maxn];
ll dp[maxn][maxn]; // 对于第i组的第j个步骤，它当前的状态由(i,j-1)或(i-1,j-1)转移而来

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cin >> a[i][j];
            dp[i][j] = (j == 1) ? a[i][j] : INF;
        }
    }

    for (int j = 2; j <= n; j++)
    {
        for (int i = 1; i <= m; i++)
            dp[i][j] = min(dp[i][j - 1], (i == 1) ? dp[m][j - 1] : dp[i - 1][j - 1]) + a[i][j];
    }

    ll ans = INF;
    for (int i = 1; i <= m; i++)
        ans = min(ans, dp[i][n]);

    cout << ans;

    return 0;
}