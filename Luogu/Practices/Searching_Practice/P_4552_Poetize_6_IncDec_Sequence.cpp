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
const int maxn = 1e5 + 10;
ll a[maxn];
ll diff[maxn];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    ll pos = 0, neg = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        diff[i] = a[i] - a[i - 1];
        if (i > 1)
        {
            if (diff[i] > 0)
                pos += diff[i];
            else
                neg += diff[i];
        }
    }

    ll cnt = min(pos, llabs(neg));
    ll rem = llabs(pos + neg);
    cnt += rem;
    ll ans = rem + 1;

    cout << cnt << "\n"
         << ans;

    return 0;
}