#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <unordered_map>
#include <queue>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int t;
int n, m;
const int maxn = 110;
int k;
int mp[maxn][maxn];
int dx[5] = {1, -1, 0};
int dy[5] = {0, 0, 1};
int flag[maxn];
int col_to_idx[maxn];
int dis[maxn][maxn];
int cur_ans;
vector<int> ord;
struct state
{
    int x, y;
    int len;
};

void bfs(string mask)
{
    memset(dis, 0x3f, sizeof(dis));
    queue<state> q;
    for (int i = 1; i <= n; i++)
    {
        q.push({i, 1, 0});
        dis[i][1] = 0;
    }

    while (!q.empty())
    {
        state cur = q.front();
        q.pop();

        int x1 = cur.x, y1 = cur.y;
        int cur_len = cur.len;

        if (y1 == m)
        {
            cur_ans = min(cur_ans, cur_len);
            continue;
        }

        for (int i = 0; i < 3; i++)
        {
            int x2 = x1 + dx[i], y2 = y1 + dy[i];
            if (x2 < 1 || x2 > n || y2 < 1 || y2 > m)
                continue;
            if (mp[x2][y2])
                continue;

            if (cur_len + 1 < dis[x2][y2])
            {
                dis[x2][y2] = cur_len + 1;

                if (i < 2 || !flag[y2])
                {
                    q.push({x2, y2, cur_len + 1});
                }
                else
                {
                    int pos = col_to_idx[y2];

                    if (mask[pos] == '0')
                    {
                        if (x2 < flag[y2])
                            q.push({x2, y2, cur_len + 1});
                    }
                    else
                    {
                        if (x2 > flag[y2])
                            q.push({x2, y2, cur_len + 1});
                    }
                }
            }
        }
    }
}

void search(int idx, string s)
{
    if (idx == k)
    {
        string t = s;
        reverse(t.begin(), t.end());
        // cur_ans = 1e9;

        // bfs(t);

        // cout << (cur_ans == 1e9 ? -1 : cur_ans) << " ";

        vector<pair<int, int>> seg(m + 1, {1, n}); // 初始化所有区间为[1,n]
        bool bad = false;                          // 判断是否无解

        for (int i = 1; i <= m; i++)
        {
            if (flag[i])
            {
                int cur_col = col_to_idx[i];
                int l, r;

                if (t[cur_col] == '0')
                    l = 1, r = flag[i] - 1;
                else
                    l = flag[i] + 1, r = n;

                if (l > r)
                {
                    bad = true;
                    break;
                }

                seg[i] = {l, r};
            }
        }

        if (bad)
            return void(cout << "-1 ");

        int cost = 0;
        for (int i = 2; i <= m; i++)
        {
            int l1 = seg[i - 1].first, r1 = seg[i - 1].second;
            int l2 = seg[i].first, r2 = seg[i].second;

            if (r1 >= l2 && r2 >= l1)
                cost += 1;
            else if (l2 > r1)
                cost += 1 + (l2 - r1);
            else
                cost += 1 + (l1 - r2);
        }

        cout << cost << " ";

        return;
    }

    search(idx + 1, s + '0');
    search(idx + 1, s + '1');
}

void solve()
{
    cin >> n >> m;
    ord.clear();
    for (int i = 1; i <= m; i++)
        flag[i] = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
            mp[i][j] = 0;
    }

    cin >> k;
    for (int i = 1; i <= k; i++)
    {
        int r, c;
        cin >> r >> c;
        ord.push_back(c);
        mp[r][c] = 1;
        flag[c] = r;
    }

    sort(ord.begin(), ord.end());
    for (int i = 0; i < k; i++)
        col_to_idx[ord[i]] = i;
    search(0, "");
    cout << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
        solve();

    return 0;
}