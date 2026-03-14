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
const int maxn = 210;
const double eps = 1e-6;
double v[maxn], c[maxn];

bool check(double x)
{
    vector<double> diff;
    for (int i = 1; i <= n; i++)
        diff.push_back(v[i] - x * c[i]);

    sort(diff.begin(), diff.end(), [](double a, double b)
         { return a > b; });

    double sum = 0;
    for (int i = 0; i < m; i++)
        sum += diff[i];

    return sum >= 0;
}

double binary(double left, double right)
{
    double mid, ans;

    while (right - left >= eps)
    {
        mid = ((left + right) / 2);

        if (check(mid))
        {
            ans = mid;
            left = mid + eps;
        }
        else
            right = mid - eps;
    }

    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> v[i];
    for (int i = 1; i <= n; i++)
        cin >> c[i];

    cout << fixed << setprecision(3) << binary(0, 1e4);

    return 0;
}