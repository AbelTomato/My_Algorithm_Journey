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

int t, n;
const int maxn = 2e5 + 10;
int p[maxn];
int prefix[maxn], suffix[maxn];

class dsu
{
private:
    int cnt;
    vector<int> fa;

public:
    dsu(const int n) : cnt(n)
    {
        fa.resize(n + 1);
        for (int i = 1; i <= n; i++)
            fa[i] = i;
    }

    int find(int x)
    {
        if (fa[x] != x)
            fa[x] = find(fa[x]);

        return fa[x];
    }

    void combine(int x, int y)
    {
        int fx = find(x), fy = find(y);
        if (fx == fy)
            return;

        if (fx < fy)
            swap(fx, fy);
        fa[fy] = fx;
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

void solve()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> p[i];

    prefix[1] = p[1], suffix[n] = p[n];
    for (int i = 2; i <= n; i++)
        prefix[i] = min(prefix[i - 1], p[i]);
    for (int i = n - 1; i >= 1; i--)
        suffix[i] = max(suffix[i + 1], p[i]);

    dsu f(n);

    for (int i = 2; i < n; i++)
    {
        if (p[i] > prefix[i - 1])
            f.combine(p[i], prefix[i - 1]);
        if (p[i] < suffix[i + 1])
            f.combine(p[i], suffix[i + 1]);
    }

    cout << (f.get_cnt() == 1 ? "Yes" : "No") << "\n";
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