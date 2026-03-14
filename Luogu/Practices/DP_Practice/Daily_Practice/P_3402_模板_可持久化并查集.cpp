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

class union_find
{
private:
    int cnt;
    vector<int> parent, rank;
    vector<int> fa_hist;
    vector<pair<int, int>> siz_hist;

public:
    union_find(const int n):cnt(n)
    {
        parent.resize(n + 1);
        rank.resize(n + 1, 0);
        fa_hist.push_back(1);
        siz_hist.push_back({1, 1});
        for (int i = 1; i <= n;i++)
            parent[i] = i;
    }

    int find(int x)
    {
        while(parent[x]!=x)
            x = parent[x];

        return parent[x];
    }

    void union_set(int x,int y)
    {
        int fx = find(x), fy = find(y);
        if(fx==fy)
            return;

        if(rank[fx]<rank[fy])
            swap(fx, fy);
        fa_hist.push_back(fy);
        siz_hist.push_back({fx, rank[fx]});
        parent[fy] = fx;
        rank[fx]++;
        cnt--;
    }

    bool check(int x,int y)
    {
        return find(x) == find(y);
    }

    void roll_back()
    {
        parent[fa_hist.back()] = fa_hist.back();
        fa_hist.pop_back();

        auto [fx,old_siz]=siz_hist.back();
        rank[fx] = old_siz;
        siz_hist.pop_back();
    }

    void cont_back(int x)
    {
        while((int)fa_hist.size()>x)
            roll_back();
    }

    int get_now()
    {
        return fa_hist.size();
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    union_find f(n);
    int op;
    vector<int> hist;
    hist.push_back(0);

    for (int i = 1; i <= m;i++)
    {
        cin >> op;
        if(op==1)
        {
            int a, b;
            cin >> a >> b;
            f.union_set(a, b);
        }
        else if(op==2)
        {
            int k;
            cin >> k;
            int pre = hist[k];
            f.cont_back(pre);
        }
        else
        {
            int a, b;
            cin >> a >> b;
            cout << (f.check(a, b) ? 1 : 0) << "\n";
        }

        hist.push_back(f.get_now());
    }

    return 0;
}