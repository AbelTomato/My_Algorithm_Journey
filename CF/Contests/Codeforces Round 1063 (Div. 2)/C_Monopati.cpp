#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <set>
#include <climits>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int t;
int n;
const int maxn = 2e5 + 10;
const int INF = INT_MAX;
int a[3][maxn];

void solve()
{
    cin >> n;
    vector<vector<pair<int, int>>> pos(2 * n + 1);
    for (int i = 1; i <= 2; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cin >> a[i][j];
            pos[a[i][j]].push_back({i, j});
        }
    }

    vector<set<int>> st(3);
    st[1].insert(INF); // 防止空集时取begin和rbegin导致错误，减少空集判断的代码，更加简洁
    st[2].insert(-INF);
    for (int i = 1; i <= n; i++)
        st[1].insert(i), st[2].insert(i);

    auto add = [&](int val)
    {
        for (auto [i, j] : pos[val])
            st[i].erase(j);
    };

    auto del = [&](int val)
    {
        for (auto [i, j] : pos[val])
            st[i].insert(j);
    };

    auto check = [&]()
    {
        if (st[1].count(1) || st[2].count(n))
            return false;
        if (*st[1].begin() - 1 <= *st[2].rbegin())
            return false;

        return true;
    };

    ll ans = 0;
    ll r = 0;
    for (ll l = 1; l <= 2 * n; l++)
    {
        while (r + 1 <= 2 * n && !check())
            add(++r);

        if (!check()) // 如果此时还是不满足条件，则后面的l都不可能满足条件了，直接退出循环
            break;

        ans += 2 * n - r + 1;
        del(l);
    }

    cout << ans << "\n";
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