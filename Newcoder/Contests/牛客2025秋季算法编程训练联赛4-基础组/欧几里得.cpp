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
const int maxn = 100;
ll a[maxn];

void solve()
{
    cin >> n;

    if (n == 0)
        return void(cout << "1\n");

    a[1] = 1, a[2] = 1;
    for (int i = 3; i <= n + 3; i++)
        a[i] = a[i - 1] + a[i - 2];

    cout << a[n + 3] << "\n";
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