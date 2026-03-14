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

ll n, a, b;
const int maxn = 5e5 + 10;
ll w[maxn];
ll max_val = 0;

bool check(ll x)
{
    vector<ll> need;
    for (int i = 1; i <= n; i++)
    {
        ll now = max(w[i] - a * x, (ll)0);
        if (now)
            need.push_back(now);
    }

    ll used = 0;
    for (auto val : need)
    {
        used += (val % b == 0 ? val / b : val / b + 1);
        if (used > x)
            return false;
    }

    return true;
}

ll binary(ll left, ll right)
{
    ll ans, mid;

    while (left <= right)
    {
        mid = ((left + right) >> 1);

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

    cin >> n >> a >> b;
    for (int i = 1; i <= n; i++)
        cin >> w[i], max_val = max(max_val, w[i]);

    cout << binary(0, 1e9);

    return 0;
}