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

int n, m, t;
const int maxn = 110;
const int maxt = 30;
int r1, c1, r2, c2;
string mp[maxn];
int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};
int dis[maxn][maxn];
int vis[maxt][maxn][maxn];
struct state
{
    int x, y;
    int len;
};

inline bool is_invalid(int x, int y)
{
    if (x < 0 || x >= n || y < 0 || y >= m)
        return true;
    else if (mp[x][y] == '*')
        return true;
    return false;
}

void bfs(int x, int y)
{
    queue<state> q;
    q.push({x, y, 0});
    dis[x][y] = 0;

    while (!q.empty())
    {
        state cur = q.front();
        q.pop();

        int x1 = cur.x, y1 = cur.y;
        int cur_len = cur.len;

        for (int i = 0; i < 4; i++)
        {
            int x2 = x1 + dx[i], y2 = y1 + dy[i];
            if (is_invalid(x2, y2))
                continue;

            int new_len = cur_len + 1;
            if (new_len < dis[x2][y2])
            {
                dis[x2][y2] = new_len;
                q.push({x2, y2, new_len});
            }
        }
    }
}

int dfs(int x, int y, int cur)
{
    int rest = t - cur;

    if (rest < dis[x][y] || ((rest - dis[x][y]) & 1))
        return 0;

    if (cur == t)
        return (x == r2) && (y == c2);

    for (int i = 0; i < 4; i++)
    {
        int xx = x + dx[i], yy = y + dy[i];
        if (is_invalid(xx, yy))
            continue;

        if (vis[cur + 1][xx][yy])
            vis[cur][x][y] += vis[cur + 1][xx][yy];
        else
            vis[cur][x][y] += dfs(xx, yy, cur + 1);
    }

    return vis[cur][x][y];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dis, 0x3f, sizeof(dis));
    cin >> n >> m >> t;
    for (int i = 0; i < n; i++)
        cin >> mp[i];
    cin >> r1 >> c1 >> r2 >> c2;
    r1--, c1--, r2--, c2--;

    bfs(r2, c2);

    cout << dfs(r1, c1, 0);

    return 0;
}