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

int n, t;
const int maxn = 60;
int a[maxn];
int dp[maxn];
int ans;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> t;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);

    for (int i = 1; i <= n; i++)
    {
        int max_val = 0;
        for (int j = 1; j < i; j++)
        {
            if (a[i] - a[j] >= t)
                max_val = max(max_val, dp[j]);
            else
                break;
        }

        dp[i] = max_val + 1;

        ans = max(ans, dp[i]);
    }

    cout << ans;

    return 0;
}