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
ll s;
const int maxn = 2e5 + 10;
ll w[maxn], v[maxn];
int l[maxn], r[maxn];
ll diff[maxn], cnt[maxn];
ll max_val = 0, min_val = LLONG_MAX;
ll ans = LLONG_MAX;

ll calc(ll W)
{
    static ll pre_cnt[maxn], pre_val[maxn];
    pre_cnt[0] = pre_val[0] = 0;

    for (int i = 1; i <= n; i++)
    {
        pre_cnt[i] = pre_cnt[i - 1] + (w[i] >= W);
        pre_val[i] = pre_val[i - 1] + (w[i] >= W ? v[i] : 0);
    }

    ll res = 0;
    for (int i = 1; i <= m; i++)
    {
        ll now_cnt = pre_cnt[r[i]] - pre_cnt[l[i] - 1];
        ll now_val = pre_val[r[i]] - pre_val[l[i] - 1];
        res += now_cnt * now_val;
    }

    return res;
}

void binary(ll left, ll right)
{
    ll mid;

    while (left <= right)
    {
        mid = ((left + right) >> 1);
        ll res = calc(mid);

        ans = min(ans, llabs(res - s));

        if (res > s)
            left = mid + 1;
        else
            right = mid - 1;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m >> s;
    for (int i = 1; i <= n; i++)
    {
        cin >> w[i] >> v[i];
        max_val = max(max_val, w[i]);
        min_val = min(min_val, w[i]);
    }

    for (int i = 1; i <= m; i++)
        cin >> l[i] >> r[i];

    binary(min_val, max_val);

    cout << ans;

    return 0;
}