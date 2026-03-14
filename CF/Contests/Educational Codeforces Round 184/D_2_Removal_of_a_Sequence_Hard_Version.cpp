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

void solve()
{
    cin >> x >> y >> k;

    if (y == 1)
        return void(cout << "-1\n");

    ll cur = k;
    ll rem = x;
    while (cur <= maxn && rem > 0)
    {
        ll q = (cur - 1) / (y - 1);
        if (q == 0) // 无法再加，当前即为答案
            break;

        ll step = ((q + 1) * (y - 1) - cur) / q + 1;
        step = min(step, rem);
        cur += step * q;
        rem -= step;

        if (cur > maxn)
            return void(cout << "-1\n");
    }

    cout << cur << "\n";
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