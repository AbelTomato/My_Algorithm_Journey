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

double s, a, b;
const double eps = 1e-12;

bool check(double x)
{
    double t1 = x / b;
    double t2 = x / (a + b);
    double t3 = (s - a * t2) / b;
    double car_time = t1 + t2 + t3;
    double man_time = t1 + (s - x) / a;

    return car_time <= man_time;
}

double binary(double left, double right)
{
    double mid;

    while (right - left >= eps)
    {
        mid = ((left + right) / 2);

        if (check(mid))
            left = mid;
        else
            right = mid;
    }

    return (left + right) / 2;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> s >> a >> b;
    double x = (a + b) * s / (3 * a + b);
    double ans = x / b + (s - x) / a;

    cout << fixed << setprecision(6) << ans;

    return 0;
}