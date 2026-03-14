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

int r, c, n;
const int maxn = 510;
const int INF = 1E9;
int dis1[maxn][maxn], idx1[maxn][maxn];
int dis2[maxn][maxn], idx2[maxn][maxn];
int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};
struct Point
{
    int x, y;
} p[maxn * maxn];
typedef struct state
{
    int x, y;
    int id;
    int len;
};

void bfs()
{
    queue<state> q;
    for (int i = 1; i <= n; i++)
    {
        int x = p[i].x, y = p[i].y;
        q.push({x, y, i, 0});
    }

    while (!q.empty())
    {
        state cur = q.front();
        q.pop();

        int x1 = cur.x, y1 = cur.y;
        int id = cur.id, cur_len = cur.len;

        if (id == idx1[x1][y1] || id == idx2[x1][y1] || cur_len > dis2[x1][y1])
            continue;

        bool is_update = false;

        if (cur_len < dis1[x1][y1])
        {
            dis2[x1][y1] = dis1[x1][y1];
            idx2[x1][y1] = idx1[x1][y1];

            dis1[x1][y1] = cur_len;
            idx1[x1][y1] = id;

            is_update = true;
        }
        else if (cur_len == dis1[x1][y1] && id < idx1[x1][y1])
        {
            dis2[x1][y1] = dis1[x1][y1];
            idx2[x1][y1] = idx1[x1][y1];

            idx1[x1][y1] = id;

            is_update = true;
        }
        else if (cur_len < dis2[x1][y1])
        {
            dis2[x1][y1] = cur_len;
            idx2[x1][y1] = id;

            is_update = true;
        }
        else if (cur_len == dis2[x1][y1] && id < idx2[x1][y1])
        {
            idx2[x1][y1] = id;

            is_update = true;
        }

        if (is_update)
        {
            for (int i = 0; i < 4; i++)
            {
                int x2 = x1 + dx[i], y2 = y1 + dy[i];
                if (x2 < 1 || x2 > r || y2 < 1 || y2 > c)
                    continue;

                q.push({x2, y2, id, cur_len + 1});
            }
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> r >> c >> n;

    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= c; j++)
            dis1[i][j] = dis2[i][j] = idx1[i][j] = idx2[i][j] = INF;
    }

    for (int i = 1; i <= n; i++)
        cin >> p[i].x >> p[i].y;

    bfs();

    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= c; j++)
            cout << idx1[i][j] << " ";
        cout << "\n";
    }
    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= c; j++)
            cout << idx2[i][j] << " ";
        cout << "\n";
    }

    return 0;
}