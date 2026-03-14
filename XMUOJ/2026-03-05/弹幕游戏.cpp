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

int n, p;
const int maxn = 110;
double x[maxn], y[maxn], r[maxn];

double calc_dis(double x1, double y1, double x2, double y2)
{
    return sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> x[i] >> y[i] >> r[i];

    cin >> p;

    double xx = x[p + 1], yy = y[p + 1], rr = r[p + 1];

    bool flag = false;

    for (int i = 1; i <= n; i++)
    {
        if (i == p + 1)
            continue;

        double dis = calc_dis(x[i], y[i], xx, yy);

        if (dis < r[i] + rr)
        {
            flag = true;
            break;
        }
    }

    if (flag)
        cout << "Biu";
    else
        cout << "Alive";

    return 0;
}