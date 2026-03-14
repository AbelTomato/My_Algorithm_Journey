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
int a, b, l, r;
const int mod = 1000;
const int maxn = 1010;
int f[maxn];

void solve()
{
    cin >> a >> b >> l >> r;
    f[0] = a % mod, f[1] = b % mod;

    for (int i = 2; i <= r; i++)
        f[i] = (f[i - 1] + f[i - 2]) % mod;

    int ans = 0;
    for (int i = l; i <= r; i++)
        ans = (ans + f[i]) % mod;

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