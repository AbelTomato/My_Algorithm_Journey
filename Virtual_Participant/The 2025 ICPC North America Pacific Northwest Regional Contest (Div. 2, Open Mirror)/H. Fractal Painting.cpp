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

int calc_len(int x1, int y1, int x2, int y2)
{
    return (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
}

void solve()
{
    int x0, y0, x1, y1, x2, y2;
    cin >> x0 >> y0 >> x1 >> y1 >> x2 >> y2;

    int len1 = calc_len(0, 0, x0, y0);
    int len2 = calc_len(x0, y0, x1, y1);
    int len3 = calc_len(x0, y0, x2, y2);

    if (len2 > len1 || len3 > len1)
        cout << "NO\n";
    else if (len2 == len1 && len3 == len1)
        cout << "NO\n";
    else if (len2 == len1 && x1 == 2 * x0 && y1 == 2 * y0)
        cout << "NO\n";
    else if (len3 == len1 && x2 == 2 * x0 && y2 == 2 * y0)
        cout << "NO\n";
    else
        cout << "YES\n";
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