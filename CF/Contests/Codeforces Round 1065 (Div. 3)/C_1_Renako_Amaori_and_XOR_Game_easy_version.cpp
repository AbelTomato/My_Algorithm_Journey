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
const int maxn = 2e5 + 10;
int a[maxn], b[maxn];

void solve()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> b[i];

    int cnt = 0, last;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] != b[i])
        {
            cnt++;
            last = i;
        }
    }

    if (cnt == 0)
        return void(cout << "Tie\n");

    if (cnt % 2 == 1)
        cout << (last % 2 == 1 ? "Ajisai" : "Mai") << "\n";
    else
        cout << "Tie\n";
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