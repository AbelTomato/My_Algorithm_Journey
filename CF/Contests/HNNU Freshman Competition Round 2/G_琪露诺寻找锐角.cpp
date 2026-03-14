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
int n;
const int maxn = 1e5 + 10;
struct point
{
    ll x, y;
    int id;
} p[maxn];

void solve()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> p[i].x >> p[i].y;

    ll x1 = p[1].x, y1 = p[1].y;
    ll x2 = p[2].x, y2 = p[2].y;
    ll dx1 = x2 - x1, dy1 = y2 - y1;

    for (int i = 3; i <= n; i++)
    {
        ll x3 = p[i].x, y3 = p[i].y;
        ll dx2 = x3 - x2, dy2 = y3 - y2;

        if (dy1 * dx2 != dy2 * dx1)
        {
            if ((x1 - x2) * (x3 - x2) + (y1 - y2) * (y3 - y2) > 0)
                return void(cout << "1 2 " << i << "\n");
            else if ((x1 - x3) * (x2 - x3) + (y1 - y3) * (y2 - y3) > 0)
                return void(cout << "1 " << i << " 2" << "\n");
            else if ((x2 - x1) * (x3 - x1) + (y2 - y1) * (y3 - y1) > 0)
                return void(cout << "2 1 " << i << "\n");
        }
    }

    cout << "-1\n";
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