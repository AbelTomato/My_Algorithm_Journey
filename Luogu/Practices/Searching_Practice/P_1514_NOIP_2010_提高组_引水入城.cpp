#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n, m;
const int maxn = 510;
int h[maxn][maxn];
bool cnt[maxn];
int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};
bool vis[maxn][maxn][maxn];
struct state
{
    int x, y;
};
struct Range
{
    int l, r;
} range[maxn];

void bfs(int id)
{
    queue<state> q;
    q.push({1, id});
    vis[id][1][id] = true;

    while (!q.empty())
    {
        state cur = q.front();
        q.pop();

        int x1 = cur.x, y1 = cur.y;

        if (x1 == n)
        {
            cnt[y1] = true;
            range[id].l = min(range[id].l, y1);
            range[id].r = max(range[id].r, y1);
        }

        for (int i = 0; i < 4; i++)
        {
            int x2 = x1 + dx[i], y2 = y1 + dy[i];
            if (x2 < 1 || x2 > n || y2 < 1 || y2 > m)
                continue;
            if (h[x2][y2] >= h[x1][y1])
                continue;
            if (vis[id][x2][y2])
                continue;

            vis[id][x2][y2] = true;
            q.push({x2, y2});
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
            cin >> h[i][j];
    }

    for (int i = 1; i <= m; i++)
    {
        range[i].l = range[i].r = i;
        bfs(i);
    }

    int unreached = 0;
    for (int i = 1; i <= m; i++)
    {
        if (!cnt[i])
            unreached++;
    }

    if (unreached)
    {
        cout << "0\n";
        cout << unreached;
        return 0;
    }

    int ans = 0;
    int cur = 1;
    while (cur <= m)
    {
        int maxr = -1;
        for (int i = 1; i <= m; i++)
        {
            if (range[i].l <= cur)
                maxr = max(maxr, range[i].r);
        }

        cur = maxr + 1;
        ans++;
    }

    cout << "1\n";
    cout << ans;

    return 0;
}