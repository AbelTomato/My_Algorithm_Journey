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

ll a, b;
string s1, s2;
const ll mod = 19260817;

ll quick_pow(ll a, ll b, ll p)
{
    ll res = 1 % p;
    while (b)
    {
        if (b & 1)
            res = (res * a) % p;
        a = (a * a) % p;
        b >>= 1;
    }
    return res;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> s1 >> s2;
    int len1 = s1.length(), len2 = s2.length();

    for (int i = 0; i < len1; i++)
        a = ((a * 10) % mod + s1[i] - '0') % mod;
    for (int i = 0; i < len2; i++)
        b = ((b * 10) % mod + s2[i] - '0') % mod;

    ll inv = quick_pow(b, mod - 2, mod);
    ll ans = ((a % mod) * (inv % mod) % mod + mod) % mod;

    cout << ans;

    return 0;
}