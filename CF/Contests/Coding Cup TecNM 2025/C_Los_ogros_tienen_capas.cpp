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

int n, k;
const int maxn = 110, maxk = 20;
const ll INF = LLONG_MAX;
ll a[maxn];
ll t[maxk];
ll prefix[maxn];
ll ans = LLONG_MAX;
ll dp[maxn][maxk];
bool flag[maxk];
vector<int> ord;

ll ppow(ll x)
{
    return x * x;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i], prefix[i] = prefix[i - 1] + a[i];
    for (int i = 1; i <= k; i++)
        cin >> t[i];

    sort(t + 1, t + k + 1);

    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= k; j++)
            dp[i][j] = INF;
    }

    dp[0][0] = 0;

    for (int j = 1; j <= k; j++)
    {
        for (int i = j; i <= n; i++)
        {
            dp[i][j] = LLONG_MAX;
            for (int l = j - 1; l < i; l++)
            {
                if (dp[l][j - 1] != INF)
                {
                    dp[i][j] = min(dp[i][j], dp[l][j - 1] + ppow(prefix[i] - prefix[l] - t[j]));
                }
            }
        }
    }

    cout << dp[n][k];

    return 0;
}