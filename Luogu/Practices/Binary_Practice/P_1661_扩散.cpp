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

int n;
const int maxn = 60;
ll x[maxn], y[maxn];

class dsu
{
private:
    int cnt;
    vector<int> rk, fa;

public:
    dsu(const int n)
    {
        cnt = n;
        rk.resize(n + 1, 0);
        fa.resize(n + 1);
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
        if (rk[fx] == rk[fy])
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

ll calc_dis(ll x1, ll y1, ll x2, ll y2)
{
    return llabs(x1 - x2) + llabs(y1 - y2);
}

bool check(ll t)
{
    dsu f(n);

    for (int i = 1; i < n; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            ll dis = calc_dis(x[i], y[i], x[j], y[j]);
            if ((dis + 1) / 2 <= t)
                f.combine(i, j);
        }
    }

    return f.get_cnt() == 1;
}

ll binary(ll left, ll right)
{
    ll ans, mid;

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

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> x[i] >> y[i];

    cout << binary(0, 2e9);

    return 0;
}