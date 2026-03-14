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

ll n, p;
const int maxn = 3e6 + 10;
ll inv[maxn];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> p;
    inv[1] = 1;
    cout << 1 << "\n";
    for (ll i = 2; i <= n; i++)
    {
        ll q = p / i;
        ll r = p % i;
        ll res = (-q * inv[r] % p + p) % p;
        inv[i] = res;
        cout << inv[i] << "\n";
    }

    return 0;
}