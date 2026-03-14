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
const int maxn = 5010;
int a[maxn];
ll t[maxn], p[maxn]; // t_i表示第i天购买时所具有的最大购买次数,p_i表示第i天最大购买次数的对应方案数

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    for (int i = 1; i <= n; i++)
        t[i] = p[i] = 1;

    ll ans = 1, tot = 0;
    for (int i = 2; i <= n; i++)
    {
        for (int j = 1; j < i; j++)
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
            else if (a[i] == a[j])
                t[j] = p[j] = 0;
        }

        ans = max(ans, t[i]);
    }

    for (int i = 1; i <= n; i++)
    {
        if (t[i] == ans)
            tot += p[i];
    }

    cout << ans << " " << tot;

    return 0;
}