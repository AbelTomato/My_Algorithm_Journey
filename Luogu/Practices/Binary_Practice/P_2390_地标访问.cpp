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
const int maxn = 5e4 + 10;
ll t;
ll x[maxn];

bool check(int num)
{
    for (int i = 1; i + num - 1 <= n; i++)
    {
        ll x1 = x[i], x2 = x[i + num - 1];

        if (x1 <= 0 && x2 <= 0)
        {
            if (llabs(x1) <= t)
                return true;
        }
        else if (x1 <= 0 && x2 > 0)
        {
            if (min(2 * llabs(x1) + x2, 2 * x2 + llabs(x1)) <= t)
                return true;
        }
        else if (x1 > 0 && x2 > 0)
        {
            if (x2 <= t)
                return true;
        }
    }

    return false;
}

int binary(int left, int right)
{
    int ans, mid;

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

    cin >> t >> n;
    for (int i = 1; i <= n; i++)
        cin >> x[i];
    sort(x + 1, x + n + 1);

    cout << binary(0, n);

    return 0;
}