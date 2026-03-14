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

const int maxn = 70;
int n;
int a[maxn];
bool used[maxn];
int total_len, max_len;

bool dfs(int cur, int idx, int num, int tar_len, int tar_num)
{
    if (num == tar_num)
        return true;

    if (cur == tar_len)
    {
        int first_unused;
        for (int i = 1; i <= n; i++)
        {
            if (!used[i])
            {
                first_unused = i;
                break;
            }
        }

        return dfs(0, first_unused, num + 1, tar_len, tar_num);
    }

    for (int i = idx; i <= n; i++)
    {
        if (used[i] || cur + a[i] > tar_len)
            continue;

        if (i > 1 && a[i] == a[i - 1] && !used[i - 1])
            continue;

        used[i] = true;
        if (dfs(cur + a[i], i + 1, num, tar_len, tar_num))
            return true;
        used[i] = false;

        if (cur == 0)
            return false;

        if (cur + a[i] == tar_len)
            return false;
    }

    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], total_len += a[i], max_len = max(max_len, a[i]);

    sort(a + 1, a + n + 1, [](int &x, int &y)
         { return x > y; });

    for (int i = max_len; i <= total_len; i++)
    {
        if (total_len % i == 0)
        {
            memset(used, 0, sizeof(used));

            if (dfs(0, 1, 0, i, total_len / i))
            {
                cout << i;
                break;
            }
        }
    }

    return 0;
}