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
int n;
const int maxn = 2e5 + 10;
ll a[maxn];

void solve()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    ll ans = 0;
    ll max_val = 0;
    for (int i = 1; i <= n; i++)
    {
        max_val = max(max_val, a[i]);
        if (i < n)
            ans += max(a[i], a[i + 1]);
        else
            ans += max(a[i], a[1]);
    }

    ans -= max_val;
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