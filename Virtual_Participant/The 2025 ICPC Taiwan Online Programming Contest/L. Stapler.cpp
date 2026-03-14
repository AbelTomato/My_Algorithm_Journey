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

void solve()
{
    double xl, yl, xr, yr, x1, y1, x2, y2;
    cin >> xl >> yl >> xr >> yr >> x1 >> y1 >> x2 >> y2;

    double k = (y2 - y1) / (x2 - x1);
    double b = y1 - k * x1;

    double val1 = k * xl + b, val2 = k * xr + b;

    double temp = x1;
    x1 = min(x1, x2), x2 = max(temp, x2);
    temp = y1;
    y1 = min(y1, y2), y2 = max(temp, y2);

    if (x2 < xr || x1 > xl)
        return void(cout << "OK\n");

    if (x1 < xl && x2 >= xl && x2 <= xr)
    {
        if (y2 >= yl && y2 <= yr)
            cout << "STOP\n";
        else
            cout << "OK\n";
    }
    else if (x1 < xl && x2 > xr)
    {
    }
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