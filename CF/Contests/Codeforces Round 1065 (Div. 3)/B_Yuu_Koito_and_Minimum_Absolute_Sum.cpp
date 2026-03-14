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
int a[maxn];

void solve()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    cout << ((a[n] == -1 || a[1] == -1) ? 0 : abs(a[n] - a[1])) << "\n";
    if (a[n] == -1 && a[1] == -1)
        cout << "0 ";
    else if (a[n] != -1 && a[1] == -1)
        cout << a[n] << " ";
    else
        cout << a[1] << " ";
    for (int i = 2; i < n; i++)
        cout << (a[i] == -1 ? 0 : a[i]) << " ";
    if (a[n] == -1 && a[1] == -1)
        cout << "0 ";
    else if (a[n] == -1 && a[1] != -1)
        cout << a[1] << " ";
    else
        cout << a[n] << " ";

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