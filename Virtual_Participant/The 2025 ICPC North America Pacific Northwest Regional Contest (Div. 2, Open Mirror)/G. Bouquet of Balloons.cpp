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

int n;
const int maxn = 1e5 + 10;
const double eps = 1e-6;
double d, m;
double s[maxn];
double pre_fix[maxn];
double cap[maxn];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> d >> m;
    for (int i = 1; i <= n; i++)
        cin >> s[i];

    sort(s + 1, s + n + 1);

    pre_fix[0] = 0;
    for (int i = 1; i <= n; i++)
        pre_fix[i] = pre_fix[i - 1] + s[i];

    for (int i = 1; i <= n; i++)
    {
        cap[i] = max(0.0, 1 - (pre_fix[i - 1] / d));
    }

    double sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += cap[i];
        if (sum >= m - eps)
        {
            cout << i;
            return 0;
        }
    }

    cout << -1;

    return 0;
}