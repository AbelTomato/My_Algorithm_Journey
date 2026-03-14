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
const int maxn = 5e3 + 10;
int a[maxn];
int dp[maxn];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    int len = 0;

    for (int i = 1; i <= n; i++)
    {
        int x = a[i];
        int pos = lower_bound(dp + 1, dp + len + 1, x) - dp;
        dp[pos] = x;
        if (pos > len)
            len = pos;
    }

    cout << len;

    return 0;
}