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

int n, w;
const int maxn = 1010, maxw = 10010;
const int mod = 1e9 + 7;
int a[maxn];
int dp[maxw];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> w;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    dp[0] = 1;

    for (int i = 1; i <= w; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i >= a[j])
                dp[i] = (dp[i] + dp[i - a[j]]) % mod;
        }
    }

    cout << dp[w];

    return 0;
}