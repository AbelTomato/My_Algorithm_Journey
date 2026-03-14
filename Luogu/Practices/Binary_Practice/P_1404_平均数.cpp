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

int n, m;
const int maxn = 1e5 + 10;
const double eps = 1e-6;
double a[maxn], pre_fix[maxn];
double min_val = 2010, max_val = 0;

bool check(double x)
{
    for (int i = 1; i <= n; i++)
        pre_fix[i] = pre_fix[i - 1] + a[i] - x;

    double min_pre = 1e9;
    for (int i = 1; i <= n; i++)
    {
        if (i >= m)
            min_pre = min(min_pre, pre_fix[i - m]);
        if (pre_fix[i] - min_pre >= 0)
            return true;
    }

    return false;
}

double binary(double left, double right)
{
    double mid, ans;

    while (right - left > eps)
    {
        mid = ((left + right) / 2);

        if (check(mid))
            left = mid;
        else
            right = mid;
    }

    return right;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        min_val = min(min_val, a[i]);
        max_val = max(max_val, a[i]);
    }

    double res = binary(min_val, max_val);
    cout << (int)(res * 1000);

    return 0;
}