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
const int maxn = 10;
const double pi = 3.1415926535;
double x[maxn], y[maxn];
double r[maxn];
bool used[maxn];
double xa, ya, xb, yb;
double ans, area;

double calc_dis(double x1, double y1, double x2, double y2)
{
    return sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));
}

double calc_area(double r)
{
    return pi * r * r;
}

void dfs(double cur)
{
    ans = min(ans, area - cur);

    for (int i = 1; i <= n; i++)
    {
        bool is_lap = false;
        double cur_r = 1e9;

        if (used[i])
            continue;

        for (int j = 1; j <= n; j++)
        {
            if (i == j)
                continue;

            if (used[j])
            {
                double dis = calc_dis(x[i], y[i], x[j], y[j]);
                if (dis <= r[j])
                {
                    is_lap = true;
                    break;
                }

                cur_r = min(cur_r, dis - r[j]);
            }
        }

        if (is_lap)
            continue;

        cur_r = min(cur_r, min(min(xb - x[i], x[i] - xa), min(yb - y[i], y[i] - ya)));
        r[i] = cur_r;
        used[i] = true;
        dfs(cur + calc_area(cur_r));
        r[i] = 0;
        used[i] = false;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    cin >> xa >> ya >> xb >> yb;

    double temp;
    temp = xa, xa = min(xa, xb), xb = max(temp, xb);
    temp = ya, ya = min(ya, yb), yb = max(temp, yb);

    for (int i = 1; i <= n; i++)
        cin >> x[i] >> y[i];

    ans = area = (xb - xa) * (yb - ya);

    dfs(0);

    cout << int(round(ans));

    return 0;
}