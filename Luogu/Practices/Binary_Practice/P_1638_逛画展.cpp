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
const int maxn = 1e6 + 10, maxm = 2e3 + 10;
int a[maxn], cnt[maxm];
int ans_x, ans_y;

bool check(int x)
{
    for (int i = 1; i <= m; i++)
        cnt[i] = 0;

    int good = 0;
    for (int i = 1; i <= x; i++)
    {
        if (cnt[a[i]] == 0)
            good++;
        cnt[a[i]]++;
    }

    if (good == m)
    {
        ans_x = 1, ans_y = x;
        return true;
    }

    for (int l = 2; l + x - 1 <= n; l++)
    {
        int r = l + x - 1;

        int old_val = a[l - 1], new_val = a[r];
        if (old_val != new_val)
        {
            if (cnt[old_val] == 1)
                good--;
            if (cnt[new_val] == 0)
                good++;
        }

        cnt[old_val]--;
        cnt[new_val]++;

        if (good == m)
        {
            ans_x = l, ans_y = r;
            return true;
        }
    }

    return false;
}

void binary(int left, int right)
{
    int mid;

    while (left <= right)
    {
        mid = ((left + right) >> 1);

        if (check(mid))
            right = mid - 1;
        else
            left = mid + 1;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    binary(m, n);
    cout << ans_x << " " << ans_y;

    return 0;
}