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

int n, k;
struct edge
{
    int u, v;
    int w;
};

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
        rk[fx]++;
        fa[fy] = fx;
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

    cin >> n >> k;
    vector<edge> e;
    dsu f(n);
    int total = 0;
    for (int i = 1; i <= k;i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        total += w;
        if(w)
            e.push_back({u, v, w});
    }

    sort(e.begin(), e.end(), cmp);

    int chose = 0;
    for(auto now:e)
    {
        int u = now.u, v = now.v;
        int w = now.w;
        if(f.check(u,v))
            continue;

        chose += w;
        f.combine(u, v);
        if(f.get_cnt()==1)
            break;
    }

    cout << total - chose;

    return 0;
}