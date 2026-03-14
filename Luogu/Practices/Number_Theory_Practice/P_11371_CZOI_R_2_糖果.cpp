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

int n, k;
const int maxn = 1e5 + 10;
ll a[maxn];
ll ans;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    sort(a + 1, a + n + 1, [](ll &x, ll &y)
         { return x > y; });
    for (int i = 2; i <= n; i++)
        a[i] = llabs(a[1] - a[i]);

    bool is_valid = true;
    for (int i = 2; i <= n; i++)
    {
        if (a[i] % k == 0)
            ans += a[i] / k;
        else
        {
            is_valid = false;
            break;
        }
    }

    if (is_valid)
        cout << "YES" << " " << ans;
    else
        cout << "NO";

    return 0;
}