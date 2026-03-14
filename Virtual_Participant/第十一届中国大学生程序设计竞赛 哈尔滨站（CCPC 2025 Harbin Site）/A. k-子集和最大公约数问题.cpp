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
const int maxn = 1e5 + 10;
ll a[maxn];
ll diff[maxn];

ll gcd(ll a, ll b)
{
    return b ? gcd(b, a % b) : a;
}

void solve()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    sort(a + 1, a + n + 1);
    ll d = 0;
    for (int i = 2; i <= n; i++)
    {
        d = gcd(d, a[i] - a[1]);
    }

    if (d == 0)
        return void(cout << "infinite\n");

    ll k_min = d / gcd(d, a[1]);
    cout << d << " " << k_min << "\n";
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