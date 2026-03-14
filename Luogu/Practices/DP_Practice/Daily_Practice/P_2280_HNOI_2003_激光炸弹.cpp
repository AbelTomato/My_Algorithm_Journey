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
const int maxn = 1e4 + 10, maxx = 5e3 + 10;
int v[maxx][maxx];
int pre_fix[maxx][maxx];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    int bound_x, bound_y;
    bound_x = bound_y = -1;
    for (int i = 1; i <= n; i++)
    {
        int x, y, val;
        cin >> x >> y >> val;
        x++, y++;
        v[x][y] += val;
        bound_x = max(bound_x, x);
        bound_y = max(bound_y, y);
    }

    int N = 5001;
    for (int i = 1; i <= N; i++)
    {
        for (int j = 1; j <= N; j++)
            pre_fix[i][j] = pre_fix[i - 1][j] + pre_fix[i][j - 1] - pre_fix[i - 1][j - 1] + v[i][j];
    }

    int ans = 0;
    for (int i = 1; i + m - 1 <= N; i++)
    {
        for (int j = 1; j + m - 1 <= N; j++)
        {
            int x1 = i, y1 = j, x2 = x1 + m - 1, y2 = y1 + m - 1;
            int cur = pre_fix[x2][y2] - pre_fix[x1 - 1][y2] - pre_fix[x2][y1 - 1] + pre_fix[x1 - 1][y1 - 1];
            ans = max(ans, cur);
        }
    }

    // for (int i = m; i <= bound_x; i++)
    // {
    //     for (int j = m; j <= bound_y; j++)
    //     {
    //         int x1 = i, y1 = j, x2 = i - m, y2 = j - m;
    //         int cur = pre_fix[x1][y1] - pre_fix[x1][y2] - pre_fix[x2][y1] + pre_fix[x2][y2];
    //         ans = max(ans, cur);
    //     }
    // }

    cout << ans;

    return 0;
}