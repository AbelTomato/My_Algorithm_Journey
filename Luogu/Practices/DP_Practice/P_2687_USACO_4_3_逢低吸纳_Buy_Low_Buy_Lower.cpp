#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define int long double
#define debug(x) cout << #x << "=" << x << "\n";

int n;
const signed maxn = 5010;
int a[maxn];
int t[maxn], p[maxn];

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (signed i = 1; i <= n; i++)
    {
        cin >> a[i];
        t[i] = p[i] = 1;
    }

    int ans = 1, tot = 0;
    for (signed i = 2; i <= n; i++)
    {
        for (signed j = 1; j < i; j++)
        {
            if (a[j] > a[i])
            {
                if (t[i] < t[j] + 1)
                {
                    t[i] = t[j] + 1;
                    p[i] = p[j];
                }
                else if (t[i] == t[j] + 1)
                    p[i] += p[j];
            }
        }

        for (signed j = 1; j < i; j++)
        {
            if (a[i] == a[j] && t[i] == t[j])
                t[j] = p[j] = 0;
        }

        ans = max(ans, t[i]);
    }

    for (signed i = 1; i <= n; i++)
    {
        if (t[i] == ans)
            tot += p[i];
    }

    cout << fixed << setprecision(0) << ans << " " << tot;

    return 0;
}