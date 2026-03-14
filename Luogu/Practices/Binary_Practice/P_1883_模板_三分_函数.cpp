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
const int maxn = 1e4 + 10;
const double eps = 1e-8;
struct func
{
    double a, b, c;
    double min_val, max_val;
} f[maxn];

inline double calc(double a, double b, double c, double x)
{
    return a * x * x + b * x + c;
}

double maxx(double a, double b)
{
    return (a > b ? a : b);
}

double calc_point_max(double x)
{
    double res = -1e9;
    for (int i = 1; i <= n; i++)
        res = maxx(res, calc(f[i].a, f[i].b, f[i].c, x));

    return res;
}

void solve()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> f[i].a >> f[i].b >> f[i].c;

    double l = 0, r = 1000;
    while (r - l >= eps)
    {
        double len = r - l;
        double m1 = l + len / 3, m2 = r - len / 3;
        double res1 = calc_point_max(m1), res2 = calc_point_max(m2);

        if (res1 >= res2)
            l = m1;
        else
            r = m2;
    }

    double ans = calc_point_max((l + r) / 2);
    cout << fixed << setprecision(4) << ans << "\n";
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