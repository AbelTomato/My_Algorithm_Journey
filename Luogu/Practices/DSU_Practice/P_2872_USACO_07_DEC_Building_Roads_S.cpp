#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int n, m;
const int maxn = 1e3 + 10;
double x[maxn], y[maxn];
struct edge
{
    int u, v;
    double w;
};

double calc_len(double x1,double y1,double x2,double y2)
{
    return sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));
}

class dsu
{
private:
    int cnt;
    vector<int> fa, rk;

public:
    dsu(const int n):cnt(n)
    {
        fa.resize(n + 1);
        rk.resize(n + 1, 0);
        for (int i = 1; i <= n;i++)
            fa[i] = i;
    }

    int find(int x)
    {
        int rt = x;
        while(rt!=fa[rt])
            rt = fa[rt];
        
        while(x!=rt)
        {
            int temp = fa[x];
            fa[x] = rt;
            x = temp;
        }

        return x;
    }

    void combine(int x,int y)
    {
        int fx = find(x), fy = find(y);
        if(fx==fy)
            return;

        if(rk[fx]<rk[fy])
            swap(fx, fy);
        fa[fy] = fx;
        rk[fx]++;
        cnt--;
    }

    bool check(int x,int y)
    {
        return find(x) == find(y);
    }

    int get_cnt()
    {
        return cnt;
    }
};

bool cmp(edge x,edge y)
{
    return x.w < y.w;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    dsu f(n);
    vector<edge> e;
    for (int i = 1; i <= n;i++)
        cin >> x[i] >> y[i];

    for (int i = 1; i <= m;i++)
    {
        int u, v;
        cin >> u >> v;
        f.combine(u, v);
    }

    for (int u = 1; u < n;u++)
    {
        for (int v = u + 1; v <= n;v++)
        {
            double w = calc_len(x[u], y[u], x[v], y[v]);
            e.push_back({u, v, w});
        }
    }

    sort(e.begin(), e.end(), cmp);
    double ans = 0;
    for (auto edge:e)
    {
        if(f.get_cnt()==1)
            break;
        int u = edge.u, v = edge.v;
        double w = edge.w;

        if(f.check(u,v))
            continue;
        f.combine(u, v);
        ans += w;
    }

    cout << fixed << setprecision(2) << ans;

    return 0;
}