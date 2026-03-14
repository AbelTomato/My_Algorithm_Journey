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

int n, k;
const int maxn = 1e4 + 10;
const double eps = 1e-7;
double max_val = 0;
double l[maxn];

bool check(double x)
{
    int cnt = 0;
    for (int i = 1; i <= n; i++)
    {
        if (l[i] < x)
            break;

        int num = l[i] / x;
        cnt += num;
        if (cnt >= k)
            return true;
    }

    return cnt >= k;
}

double binary(double left, double right)
{
    double mid;

    while (right - left > eps)
    {
        mid = ((left + right) / 2);

        if (check(mid))
            left = mid;
        else
            right = mid;
    }

    return left;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> l[i], max_val = max(max_val, l[i]);

    sort(l + 1, l + n + 1, greater<double>());

    cout << fixed << setprecision(2) << binary(0, max_val);

    return 0;
}