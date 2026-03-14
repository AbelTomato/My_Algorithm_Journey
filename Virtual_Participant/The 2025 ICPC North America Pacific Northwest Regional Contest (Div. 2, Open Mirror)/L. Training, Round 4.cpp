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
const ll INF = 1E18;
const int maxn = 60;
ll a[maxn], b[maxn];

bool check(ll s)
{
    pair<ll, ll> dp[maxn][maxn];

    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= n; j++)
            dp[i][j] = {INF, -INF};
    }

    ll init_l = a[1], init_r = s - b[1];
    if (init_l > init_r)
        return false;

    dp[1][0] = {init_l, init_r};

    for (int i = 2; i <= n; i++)
    {
        bool is_valid = false;

        for (int j = 0; j <= i - 1; j++)
        {
            ll cur_l = a[i] - j, cur_r = s - b[i] + i - j - 1;
            ll l1 = dp[i - 1][j].first, r1 = dp[i - 1][j].second;
            ll valid_l = max(cur_l, l1), valid_r = min(cur_r, r1);

            if (valid_l <= valid_r)
            {
                is_valid = true;
                dp[i][j].first = min(dp[i][j].first, valid_l);
                dp[i][j].second = max(dp[i][j].second, valid_r);
            }

            if (j > 0)
            {
                ll l2 = dp[i - 1][j - 1].first, r2 = dp[i - 1][j - 1].second;
                valid_l = max(cur_l, l2), valid_r = min(cur_r, r2);

                if (valid_l <= valid_r)
                {
                    is_valid = true;
                    dp[i][j].first = min(dp[i][j].first, valid_l);
                    dp[i][j].second = max(dp[i][j].second, valid_r);
                }
            }
        }

        if (!is_valid)
            return false;
    }

    return true;
}

ll binary(ll left, ll right)
{
    ll ans, mid;

    while (left <= right)
    {
        mid = (left + right) >> 1;

        if (check(mid))
        {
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

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i] >> b[i];

    ll max_a = 0, max_b = 0;
    for (int i = 1; i <= n; i++)
    {
        max_a = max(max_a, a[i]);
        max_b = max(max_b, b[i]);
    }

    cout << binary(0, max_a + max_b);

    return 0;
}
