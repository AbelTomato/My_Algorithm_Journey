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

const int maxn = 60;
int n, m;
int mp[maxn][maxn];
int dis[maxn][maxn];
int sx, sy, ex, ey;
char dir;
int ans = -1;
int dx[5] = {0, 0, -1, 0, 1};
int dy[5] = {0, 1, 0, -1, 0};

struct state
{
    int x, y;
    int len, dir;

    bool operator>(const state &other) const
    {
        return len > other.len;
    }
};

void dijkstra(int init_dir)
{
    priority_queue<state, vector<state>, greater<state>> q;
    q.push({sx, sy, 0, init_dir});
    dis[sx][sy] = 0;

    while (!q.empty())
    {
        state cur = q.top();
        q.pop();

        int x1 = cur.x, y1 = cur.y;
        int cur_len = cur.len, cur_dir = cur.dir;

        if (x1 == ex && y1 == ey)
        {
            ans = cur_len;
            return;
        }

        if (cur_len > dis[x1][y1])
            continue;

        for (int i = 1; i <= 4; i++)
        {
            for (int j = 1; j <= 3; j++)
            {
                int cost = 1;
                int diff = abs(cur_dir - i);
                if (diff == 2) // 1东，2北，3西，4南
                    cost += 2;
                else if (diff == 1 || diff == 3)
                    cost++;

                int x2 = x1 + dx[i] * j, y2 = y1 + dy[i] * j;
                if (x2 < 1 || x2 >= n || y2 < 1 || y2 >= m)
                    break;
                if (mp[x2][y2] == 1)
                    break;

                int new_len = cur_len + cost;
                if (new_len < dis[x2][y2])
                {
                    dis[x2][y2] = new_len;
                    q.push({x2, y2, new_len, i});
                }
            }
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dis, 0x3f, sizeof(dis));
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            int val;
            cin >> val;
            if (val == 1)
                mp[i][j] = mp[i - 1][j] = mp[i][j - 1] = mp[i - 1][j - 1] = 1;
        }
    }

    cin >> sx >> sy >> ex >> ey >> dir;

    int d;
    if (dir == 'E')
        d = 1;
    else if (dir == 'N')
        d = 2;
    else if (dir == 'W')
        d = 3;
    else
        d = 4;

    dijkstra(d);

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= m; j++)
    //     {
    //         if (dis[i][j] > 100)
    //             cout << 'x';
    //         else
    //             cout << dis[i][j];
    //         cout << " ";
    //     }
    //     cout << "\n";
    // }

    cout << ans;

    return 0;
}