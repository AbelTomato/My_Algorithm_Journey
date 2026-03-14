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
const int maxn = 100;
ll a[maxn];

ll gcd(ll a, ll b)
{
    int mod = a % b;
    if (mod == 0)
        return b;

    return gcd(b, mod);
}

ll lcm(ll a, ll b)
{
    if (a < b)
        swap(a, b);
    return a * b / gcd(a, b);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    ll ans = a[1];
    for (int i = 2; i <= n; i++)
        ans = lcm(ans, a[i]);

    cout << ans;

    return 0;
}