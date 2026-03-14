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
const int maxn = 1e3 + 10;
int ans;
int dp[maxn];
struct cage
{
    ll x, t;
    int id;
} cages[maxn];

bool cmp(cage a, cage b)
{
    if (a.t != b.t)
    {
        return a.t < b.t;
    }
    return a.x < b.x;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> cages[i].x >> cages[i].t;
        cages[i].id = i;
    }

    sort(cages + 1, cages + n + 1, cmp);

    for (int i = 1; i <= n; i++)
    {
        if (abs(cages[i].x) <= cages[i].t)
            dp[i] = max(dp[i], 1);

        for (int j = 1; j < i; j++)
        {
            ll dis = abs(cages[i].x - cages[j].x);
            ll time_diff = cages[i].t - cages[j].t;

            if (dis <= time_diff)
                dp[i] = max(dp[i], dp[j] + 1);
        }

        ans = max(dp[i], ans);
    }

    cout << ans;

    return 0;
}