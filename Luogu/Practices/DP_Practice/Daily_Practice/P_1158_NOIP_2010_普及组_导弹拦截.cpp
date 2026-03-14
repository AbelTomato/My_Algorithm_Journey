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

int xa, ya, xb, yb;
int n;
const int maxn = 1e5 + 10;
struct str
{
    int x, y;
    int cost;
} p[maxn];
vector<int> c(maxn);

inline int calc_dis(int x1, int y1, int x2, int y2)
{
    return (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
}

class sparse_table
{
private:
    vector<vector<int>> st;
    vector<int> lg;
    int type;

public:
    sparse_table(const vector<int> &arr, const int type)
    {
        this->type = type;
        int n = arr.size();
        int max_log = log2(n) + 1;
        st.resize(n + 1, vector<int>(max_log));

        lg.resize(n + 1);
        lg[1] = 0;
        for (int i = 2; i <= n; i++)
            lg[i] = lg[i / 2] + 1;

        for (int i = 1; i <= n; i++)
            st[i][0] = arr[i];

        for (int j = 1; j < max_log; j++)
        {
            for (int i = 1; i + (1 << j) <= n + 1; i++)
                st[i][j] = (type == 1 ? max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]) : min(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]));
        }
    }

    int query(int l, int r)
    {
        if (l > r)
            return 0;

        int len = r - l + 1;
        int k = lg[len];

        return (type == 1 ? max(st[l][k], st[r - (1 << k) + 1][k]) : min(st[l][k], st[r - (1 << k) + 1][k]));
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> xa >> ya >> xb >> yb;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> p[i].x >> p[i].y;
        p[i].cost = calc_dis(xa, ya, p[i].x, p[i].y);
    }

    sort(p + 1, p + n + 1, [](str &a, str &b)
         { return a.cost < b.cost; });

    for (int i = 1; i <= n; i++)
        c[i] = calc_dis(xb, yb, p[i].x, p[i].y);

    sparse_table st(c, 1);

    int ans = 1e9;
    for (int i = 0; i <= n; i++)
    {
        int cost1 = p[i].cost, cost2 = st.query(i + 1, n);
        ans = min(cost1 + cost2, ans);
    }

    cout << ans;

    return 0;
}