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
const int maxn = 1e5 + 10;
int a[maxn], b[maxn];
int pos[maxn];
int dp[maxn];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        pos[a[i]] = i;
    }
    for (int i = 1; i <= n; i++)
        cin >> b[i];

    int len = 0;

    for (int i = 1; i <= n; i++)
    {
        int x = pos[b[i]];
        int cur_pos = lower_bound(dp + 1, dp + len + 1, x) - dp;
        dp[cur_pos] = x;
        len = max(len, cur_pos);
    }

    cout << len;

    return 0;
}