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
ll p, s;
const int maxn = 1e3 + 10;
bool flag;
ll min_weight = 1e9, max_weight = 0;
ll dp[maxn];
struct op
{
    ll w, v;
    ll val;
} a[maxn];

bool check(ll x)
{
    memset(dp, 0, sizeof(dp));
    ll ans = 0;

    for (int i = 1; i <= n; i++)
    {
        ll w = a[i].w, v = a[i].v;

        if (w <= x)
        {
            for (int j = s; j >= w; j--)
            {
                dp[j] = max(dp[j], dp[j - w] + v);
            }
        }
    }

    for (int i = 1; i <= s; i++)
        ans = max(ans, dp[i]);

    return ans >= p;
}

ll binary(ll left, ll right)
{
    ll ans = 0, mid;

    while (left <= right)
    {
        mid = ((left + right) >> 1);

        if (check(mid))
        {
            flag = true;
            ans = mid;
            right = mid - 1;
        }
        else
            left = mid + 1;
    }

    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> p >> s;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].w >> a[i].v;
        a[i].val = a[i].v / a[i].w;
        min_weight = min(min_weight, a[i].w);
        max_weight = max(max_weight, a[i].w);
    }

    sort(a + 1, a + n + 1, [](auto &x, auto &y)
         { return x.val > y.val; });

    ll res = binary(min_weight, max_weight);

    if (flag)
        cout << res;
    else
        cout << "No Solution!";

    return 0;
}