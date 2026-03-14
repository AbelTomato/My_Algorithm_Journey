#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <queue>
#include <map>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int r, c;
int n;
const int maxr = 60, maxc = 60, maxn = 1010;
char mp[maxr][maxc];
bool vis[maxr][maxc];
int dir[maxn];
int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};
map<string, int> d;
queue<pair<int, int>> q;

void bfs(int sx, int sy)
{
    q.push({sx, sy});

    for (int i = 1; i <= n; i++)
    {
        memset(vis, 0, sizeof(vis));
        vector<pair<int, int>> cur;

        while (!q.empty())
        {
            cur.push_back(q.front());
            q.pop();
        }

        for (auto [x, y] : cur)
        {
            int nx = x + dx[dir[i]];
            int ny = y + dy[dir[i]];

            while (nx >= 1 && nx <= r && ny >= 1 && ny <= c && mp[nx][ny] != 'X')
            {
                if (!vis[nx][ny])
                {
                    vis[nx][ny] = 1;
                    q.push({nx, ny});
                }

                nx += dx[dir[i]];
                ny += dy[dir[i]];
            }
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    d["SOUTH"] = 0, d["EAST"] = 1, d["NORTH"] = 2, d["WEST"] = 3;

    cin >> r >> c;
    int sx, sy;
    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= c; j++)
        {
            cin >> mp[i][j];
            if (mp[i][j] == '*')
            {
                sx = i, sy = j;
                mp[i][j] = '.';
            }
        }
    }

    cin >> n;
    string s;
    for (int i = 1; i <= n; i++)
    {
        cin >> s;
        dir[i] = d[s];
    }

    bfs(sx, sy);

    while (!q.empty())
    {
        auto p = q.front();
        q.pop();
        mp[p.first][p.second] = '*';
    }

    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= c; j++)
            cout << mp[i][j];
        cout << "\n";
    }

    return 0;
}