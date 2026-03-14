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
const int maxm = 8010;
struct edge
{
    int u, v;
    int w;
} e[maxm];

class union_find
{
private:
    int cnt;
    vector<int> parent;
    vector<int> rank;

public:
    union_find(const int n):cnt(n)
    {
        parent.resize(n + 1);
        rank.resize(n + 1, 0);
        for (int i = 1; i <= n;i++)
            parent[i] = i;
    }

    int find(int x)
    {
        int rt = x;
        while(rt!=parent[rt])
            rt = parent[rt];

        while(x!=rt)
        {
            int temp = parent[x];
            parent[x] = rt;
            x = temp;
        }

        return x;
    }

    void union_set(int x,int y)
    {
        int fx = find(x), fy = find(y);
        if(fx==fy)
            return;

        if(rank[fx]<rank[fy])
            swap(fx, fy);

        parent[fy] = fx;
        rank[fx]++;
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
    union_find f(n);
    for (int i = 1; i <= m;i++)
        cin >> e[i].u >> e[i].v >> e[i].w;
    sort(e + 1, e + m + 1, cmp);

    int max_val = -1;
    for (int i = 1; i <= m;i++)
    {
        int u = e[i].u, v = e[i].v, w = e[i].w;
        if(f.check(u,v))
            continue;

        f.union_set(u, v);
        max_val = w;
        if(f.get_cnt()==1)
            break;
    }

    cout << n - 1 << " " << max_val;

    return 0;
}