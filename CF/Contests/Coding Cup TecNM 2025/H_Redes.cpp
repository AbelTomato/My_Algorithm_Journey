#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n;
const int maxn = 1e5 + 10, maxm = 1e6 + 10;
ll ans;

struct Edge
{
    int u, v;
    ll w;
};

class dsu
{
private:
    int cnt;
    vector<int> fa, rk;

public:
    dsu(const int n) : cnt(n)
    {
        fa.resize(n + 1);
        rk.resize(n + 1, 0);
        for (int i = 1; i <= n; i++)
            fa[i] = i;
    }

    int find(int x)
    {
        int rt = x;
        while (rt != fa[rt])
            rt = fa[rt];
        while (x != rt)
        {
            int temp = fa[x];
            fa[x] = rt;
            x = temp;
        }

        return x;
    }

    void combine(int x, int y)
    {
        int fx = find(x), fy = find(y);
        if (fx == fy)
            return;
        if (rk[fx] < rk[fy])
            swap(fx, fy);

        fa[fy] = fx;
        rk[fx]++;
        cnt--;
    }

    bool check(int x, int y)
    {
        return find(x) == find(y);
    }

    int get_cnt()
    {
        return cnt;
    }
};

bool cmp1(pair<ll, ll> a, pair<ll, ll> b)
{
    return a.first < b.first;
}

bool cmp2(Edge a, Edge b)
{
    return a.w < b.w;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    vector<pair<ll, ll>> p(n + 1);
    dsu f(n);
    for (int i = 1; i <= n; i++)
        cin >> p[i].first >> p[i].second;

    vector<Edge> edges;
    for (int dir = 1; dir <= 4; dir++)
    {
        vector<pair<ll, ll>> ord(n + 1);
        for (int i = 1; i <= n; i++)
        {
            ll x = p[i].first, y = p[i].second;

            if (dir == 2)
                swap(x, y);
            else if (dir == 3)
                x = -x;
            else if (dir == 4)
                y = -y;

            ord[i] = {x + y, i};
        }

        sort(ord.begin() + 1, ord.end(), cmp1);
        map<int, pair<ll, ll>> best;

        for (auto [key, idx] : ord)
        {
            ll x = p[idx].first, y = p[idx].second;
            ll val = y - x;
            auto it = best.lower_bound(val);

            if (it != best.end())
            {
                ll j = it->second.second;
                ll w = abs(p[idx].first - p[j].first) + abs(p[idx].second - p[j].second);

                Edge e = {idx, j, w};
                edges.push_back(e);
            }
            best[val] = {x + y, idx};
        }
    }

    sort(edges.begin(), edges.end(), cmp2);
    for (auto &e : edges)
    {
        int u = e.u, v = e.v;
        ll w = e.w;
        if (f.check(u, v))
            continue;

        ans += w;
        f.combine(u, v);
        if (f.get_cnt() == 1)
            break;
    }

    cout << ans;

    return 0;
}