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
const int maxn = 1e3 + 10;
int max_val = 0;
struct work
{
    int t, s;
    int need;
} w[maxn];

bool check(int x)
{
    int cur_time = x;
    for (int i = 1; i <= n; i++)
    {
        cur_time += w[i].t;
        if (cur_time > w[i].s)
            return false;
    }

    return true;
}

int binary(int left, int right)
{
    int ans = -1, mid;

    while (left <= right)
    {
        mid = ((left + right) >> 1);

        if (check(mid))
        {
            ans = mid;
            left = mid + 1;
        }
        else
            right = mid - 1;
    }

    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> w[i].t >> w[i].s;
        w[i].need = w[i].s - w[i].t;
        max_val = max(max_val, w[i].s);
    }

    sort(w + 1, w + n + 1, [](auto &x, auto &y)
         { return x.s < y.s; });

    cout << binary(0, max_val);

    return 0;
}