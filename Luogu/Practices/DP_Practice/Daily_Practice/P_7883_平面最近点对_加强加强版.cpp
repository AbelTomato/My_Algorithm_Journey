#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n;
const int maxn = 4e5 + 10;
const ll INF = LLONG_MAX;
struct point
{
    ll x, y;
} p[maxn];

ll calc_dis(ll x1, ll y1, ll x2, ll y2)
{
    return (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
}

void merge(int l, int mid, int r)
{
    static point temp[maxn];
    int i = l, j = mid, k = 0;

    while (i < mid && j < r)
    {
        if (p[i].y <= p[j].y)
            temp[k++] = p[i++];
        else
            temp[k++] = p[j++];
    }

    while (i < mid)
        temp[k++] = p[i++];
    while (j < r)
        temp[k++] = p[j++];

    for (int t = 0; t < k; t++)
        p[l + t] = temp[t];
}

ll solve(int l, int r)
{
    if (r - l <= 3)
    {
        ll res = INF;
        for (int i = l; i < r; i++)
        {
            for (int j = i + 1; j < r; j++)
                res = min(res, calc_dis(p[i].x, p[i].y, p[j].x, p[j].y));
        }

        sort(p + l, p + r, [](auto &a, auto &b)
             { return a.y < b.y; });

        return res;
    }

    int mid = ((l + r) >> 1);
    ll mid_x = p[mid].x;
    ll d = min(solve(l, mid), solve(mid, r));

    merge(l, mid, r);

    vector<point> strip;
    for (int i = l; i < r; i++)
    {
        if ((p[i].x - mid_x) * (p[i].x - mid_x) < d)
            strip.push_back(p[i]);
    }

    for (int i = 0; i < (int)strip.size(); i++)
    {
        for (int j = i + 1; j < (int)strip.size() && (strip[j].y - strip[i].y) * (strip[j].y - strip[i].y) < d; j++)
            d = min(d, calc_dis(strip[i].x, strip[i].y, strip[j].x, strip[j].y));
    }

    return d;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> p[i].x >> p[i].y;

    sort(p, p + n, [](auto &a, auto &b)
         { return a.x < b.x; });

    cout << solve(0, n);

    return 0;
}