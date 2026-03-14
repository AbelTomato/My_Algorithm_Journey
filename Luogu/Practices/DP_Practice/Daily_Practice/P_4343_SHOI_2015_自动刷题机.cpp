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

ll l, k;
const int maxl = 1e5 + 10;
ll x[maxl];
bool flag;

int check(ll n)
{
    ll cur_val = 0;
    ll cnt = 0;

    for (int i = 1; i <= l; i++)
    {
        cur_val = max(cur_val + x[i], (ll)0);

        if (cur_val >= n)
        {
            cur_val = 0;
            cnt++;
            if (cnt > k)
                return 2;
        }
    }

    return (cnt == k ? 0 : 1);
}

ll binary_min(ll left, ll right)
{
    ll mid, ans;

    while (left <= right)
    {
        mid = ((left + right) >> 1);
        int res = check(mid);

        if (res == 0)
            right = mid - 1, ans = mid, flag = true;
        else if (res == 1)
            right = mid - 1;
        else
            left = mid + 1;
    }

    return ans;
}

ll binary_max(ll left, ll right)
{
    ll mid, ans;

    while (left <= right)
    {
        mid = ((left + right) >> 1);
        int res = check(mid);

        if (res == 0)
            left = mid + 1, ans = mid, flag = true;
        else if (res == 1)
            right = mid - 1;
        else
            left = mid + 1;
    }

    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> l >> k;
    for (int i = 1; i <= l; i++)
        cin >> x[i];

    ll min_val = binary_min(1, 1e14);
    ll max_val = binary_max(1, 1e14);

    if (flag)
        cout << min_val << " " << max_val;
    else
        cout << -1;

    return 0;
}