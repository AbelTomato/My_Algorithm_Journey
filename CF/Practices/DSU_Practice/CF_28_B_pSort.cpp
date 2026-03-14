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

int n, d;
const int maxn = 110;
int a[maxn];

class dsu
{
private:
    int cnt;
    vector<int> rk, fa;

public:
    dsu(const int n) : cnt(n)
    {
        rk.resize(n + 1, 0);
        fa.resize(n + 1);
        for (int i = 1; i <= n; i++)
            fa[i] = i;
    }

    int find(int x)
    {
        int rt = x;
        while (fa[rt] != rt)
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
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    dsu f(n);
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    for (int i = 1; i <= n; i++)
    {
        cin >> d;
        if (i - d >= 1)
            f.combine(i, i - d);
        if (i + d <= n)
            f.combine(i, i + d);
    }

    bool flag = true;
    for (int i = 1; i <= n; i++)
    {
        if (!f.check(i, a[i]))
        {
            flag = false;
            break;
        }
    }

    cout << (flag ? "YES" : "NO");

    return 0;
}