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

int t;
int n;
const int maxn = 2e5 + 10;
ll a[maxn];

void solve()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    sort(a + 1, a + n + 1);

    if (n == 1)
    {
        return void(cout << max({a[1] * a[1], a[1] + a[1]}) << "\n");
    }

    ll ans = INT_MIN;
    ans = max(ans, a[n - 1] + a[n]);
    ans = max(ans, a[n] - a[1]);
    ans = max(ans, a[n - 1] * a[n]);
    ans = max(ans, a[1] * a[2]);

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