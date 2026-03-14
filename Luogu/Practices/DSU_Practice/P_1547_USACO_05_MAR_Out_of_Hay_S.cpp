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
const int maxm = 1e4 + 10;
struct edge
{
    int u, v;
    int w;
} e[maxm];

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

    cin >> n >> m;
    dsu f(n);
    for (int i = 1; i <= m;i++)
    {
        cin >> e[i].u >> e[i].v >> e[i].w;
    }

    sort(e + 1, e + m + 1, cmp);
    int max_len;
    for (int i = 1; i <= m;i++)
    {
        int u = e[i].u, v = e[i].v;
        int w = e[i].w;
        if(f.check(u,v))
            continue;

        max_len = w;
        f.combine(u, v);
        if(f.get_cnt()==1)
            break;
    }

    cout << max_len;

    return 0;
}