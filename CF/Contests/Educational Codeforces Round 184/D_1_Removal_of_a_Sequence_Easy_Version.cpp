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

int t;
ll x, y, k;
const ll maxn = 1e12;

ll del(ll siz, ll x, ll y)
{
    ll n = siz;
    for (int i = 1; i <= x; i++)
    {
        if (n < y)
            break;

        n -= n / y;
    }

    return n;
}

void solve()
{
    cin >> x >> y >> k;

    if (del(maxn, x, y) < k)
        return void(cout << "-1\n");

    ll left = 0, right = maxn;
    ll mid, ans = -1;

    while (left <= right)
    {
        mid = (left + right) >> 1;

        if (del(mid, x, y) >= k)
        {
            ans = mid;
            right = mid - 1;
        }
        else
            left = mid + 1;
    }

    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
        solve();

    return 0;
}