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
int n, k, q;
const int maxn = 110;
bool flag1[maxn], flag2[maxn];

void solve()
{
    memset(flag1, 0, sizeof(flag1));
    memset(flag2, 0, sizeof(flag2));

    cin >> n >> k >> q;
    for (int i = 1; i <= q; i++)
    {
        int c, l, r;
        cin >> c >> l >> r;

        if (c == 1)
        {
            for (int j = l; j <= r; j++)
                flag1[j] = 1;
        }
        else
        {
            for (int j = l; j <= r; j++)
                flag2[j] = 1;
        }
    }

    int ans[maxn];

    for (int i = 1; i <= n; i++)
    {
        if (flag1[i] && flag2[i])
            ans[i] = k + 1;
        else if (flag1[i])
            ans[i] = k;
        else if (flag2[i])
            ans[i] = i % k;
        else
            ans[i] = 114514;
    }

    for (int i = 1; i <= n; i++)
        cout << ans[i] << " ";
    cout << "\n";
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