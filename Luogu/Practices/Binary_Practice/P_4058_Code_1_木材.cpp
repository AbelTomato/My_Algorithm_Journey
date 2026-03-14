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

ull n, s, l;
const int maxn = 2e5 + 10;
struct wood
{
    ull h, a;
} w[maxn];

bool check(ull x)
{
    ull total = 0;

    for (int i = 1; i <= n; i++)
    {
        ull cur = w[i].h + x * w[i].a;
        if (cur >= l)
        {
            total += cur;
            if (total >= s)
                return true;
        }
    }

    return false;
}

ll binary(ll left, ll right)
{
    ll ans, mid;

    while (left <= right)
    {
        mid = ((left + right) >> 1);

        if (check(mid))
        {
            ans = mid;
            right = mid - 1;
        }
        else
            left = mid + 1;
    }

    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> s >> l;
    for (int i = 1; i <= n; i++)
        cin >> w[i].h;
    for (int i = 1; i <= n; i++)
        cin >> w[i].a;

    sort(w + 1, w + n + 1, [](auto &x, auto &y)
         {
    if(x.a!=y.a)
        return x.a > y.a;
    else
        return x.h > y.h; });

    cout << binary(0, 1e18);

    return 0;
}