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

int r;
const int maxr = 1010;
int a[maxr][maxr];
int dp[maxr][maxr];
int ans;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> r;
    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= i; j++)
            cin >> a[i][j];
    }

    dp[1][1] = ans = a[1][1];
    for (int i = 2; i <= r; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if (j == 1)
                dp[i][j] = dp[i - 1][j];
            else if (j == i)
                dp[i][j] = dp[i - 1][j - 1];
            else
                dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - 1]);

            dp[i][j] += a[i][j];
            ans = max(ans, dp[i][j]);
        }
    }

    cout << ans;

    return 0;
}