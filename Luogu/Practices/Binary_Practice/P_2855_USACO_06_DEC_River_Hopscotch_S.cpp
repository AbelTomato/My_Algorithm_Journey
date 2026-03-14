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

int l, n, m;
const int maxn = 5e4 + 10;
int d[maxn];

bool check(int x)
{
    int pre_pos = 0, cnt = 0;

    for (int i = 1; i <= n; i++)
    {
        int cur_pos = d[i];

        if (cur_pos - pre_pos < x)
            cnt++;
        else
            pre_pos = cur_pos;

        if (cnt > m)
            return false;
    }

    if (l - pre_pos < x)
        cnt++;

    return cnt <= m;
}

int binary(int left, int right)
{
    int ans = 0, mid;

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

    cin >> l >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> d[i];

    sort(d + 1, d + n + 1);

    cout << binary(1, l);

    return 0;
}