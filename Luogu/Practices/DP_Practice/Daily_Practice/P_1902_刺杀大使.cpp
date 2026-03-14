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
const int maxn = 1010;
int p[maxn][maxn];
int max_val, min_val = maxn;
int dx[5] = {0, 1, 0, 0, -1};
int dy[5] = {0, 0, 1, -1, 0};
struct state
{
    int x, y;
};

template <typename T>
class fast_queue
{
private:
    vector<T> data;
    int head, tail;
    int cap;

public:
    fast_queue(int n = 0) : data(n), head(0), tail(0), cap(n) {}

    inline void clear()
    {
        head = tail = 0;
    }

    inline bool empty() const
    {
        return head == tail;
    }

    inline void push(const T &val)
    {
        if ((tail + 1) % cap == head)
        {
            vector<T> new_data(cap << 1);
            int sz = 0;
            for (int i = head; i != tail; i = (i + 1) % cap)
                new_data[sz++] = data[i];

            data.swap(new_data);
            head = 0;
            tail = sz;
            cap <<= 1;
        }

        data[tail] = val;
        tail = (tail + 1) % cap;
    }

    inline void pop()
    {
        if (head != tail)
        {
            head++;
            if (head == cap)
                head = 0;
        }
    }

    inline T &front()
    {
        return data[head];
    }
};

bool check(int x)
{
    static bool vis[maxn][maxn];
    memset(vis, 0, sizeof(vis));
    fast_queue<state> q(n * m + 10);
    q.push({1, 1});
    vis[1][1] = true;

    while (!q.empty())
    {
        state now = q.front();
        q.pop();
        int x1 = now.x, y1 = now.y;

        if (x1 == n)
            return true;

        for (int i = 1; i <= 4; i++)
        {
            int x2 = x1 + dx[i], y2 = y1 + dy[i];

            if (x2 < 1 || x2 > n || y2 < 1 || y2 > m)
                continue;

            if (!vis[x2][y2] && p[x2][y2] <= x)
            {
                vis[x2][y2] = true;
                q.push({x2, y2});
            }
        }
    }

    return false;
}

int binary(int left, int right)
{
    int mid, ans;

    while (left <= right)
    {
        mid = ((left + right) >> 1);

        if (check(mid))
        {
            ans = mid;
            right = mid - 1;
        }
        else
            left = mid + 1;
    }

    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
            cin >> p[i][j], max_val = max(max_val, p[i][j]), min_val = min(min_val, p[i][j]);
    }

    cout << binary(min_val, max_val);

    return 0;
}