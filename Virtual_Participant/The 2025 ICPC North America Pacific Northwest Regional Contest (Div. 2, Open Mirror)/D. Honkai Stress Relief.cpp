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
const int maxn = 30;
int a, b;
int s[maxn], e[maxn];

double calc_lop(int l1, int r1, int l2, int r2)
{
    if (r1 < l2 || r2 < l1)
        return 0;

    int L = max(l1, l2);
    int R = min(r1, r2);

    return R - L;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> a >> b;
    for (int i = 1; i <= n; i++)
        cin >> s[i] >> e[i];

    double total_range = b - a;
    double exp = 1;

    for (int i = 1; i <= n; i++)
    {
        double lop = calc_lop(a, b, s[i], e[i]);
        exp *= (lop / total_range);
    }

    cout << fixed << setprecision(7) << 1 - exp;

    return 0;
}