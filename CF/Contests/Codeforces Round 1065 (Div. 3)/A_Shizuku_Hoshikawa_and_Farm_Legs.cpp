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

int t, n;

void solve()
{
    cin >> n;
    int ans = 0;
    for (int i = 0; i * 2 <= n; i++)
    {
        for (int j = 0; j * 4 <= n; j++)
        {
            if (i * 2 + j * 4 == n)
                ans++;
        }
    }

    cout << ans << "\n";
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