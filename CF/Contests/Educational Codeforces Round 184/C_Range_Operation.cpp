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
ll pre_fix[maxn];
ll b[maxn];

void solve()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        pre_fix[i] = pre_fix[i - 1] + a[i];
    }

    ll ans = 0; // 如果最终答案为负数的话，显然没有不进行操作更优，故取ans=0
    ll min_val = 0;
    for (int i = 1; i <= n; i++)
    {
        ll cur = 1LL * i * (i + 1) - pre_fix[i];
        ans = max(ans, cur - min_val);
        min_val = min(min_val, cur);
    }

    cout << pre_fix[n] + ans << "\n";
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