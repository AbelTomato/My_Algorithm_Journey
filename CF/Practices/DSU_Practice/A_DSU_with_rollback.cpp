#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
#include<stack>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int n, m;
stack<int> edits;

class union_find
{
private:
    vector<int> parent, rank;
    vector<pair<int, int>> parent_history;
    vector<pair<int, int>> size_history;
    vector<int> cnt_history;
    int cnt;

public:
    union_find(const int n) : cnt(n)
    {
        parent.resize(n + 10);
        rank.resize(n + 10, 1);
        for (int i = 1; i <= n;i++)
            parent[i] = i;
    }

    int find(int x)
    {
        while(parent[x]!=x)
            x = parent[x];
        return x;
    }

    void union_set(int x,int y)
    {
        int fx = find(x), fy = find(y);
        if(fx==fy)
            return;
        
        if(rank[fx]<rank[fy])
            swap(fx, fy);
        parent_history.push_back({y, fy});
        size_history.push_back({fx, rank[fx]});
        cnt_history.push_back(cnt);

        parent[fy] = fx;
        rank[fx] += rank[fy];
        cnt--;
    }

    void roll_back()
    {
        auto [y, fy] = parent_history.back();
        parent[fy] = fy;
        parent_history.pop_back();

        auto [fx, siz_fx] = size_history.back();
        rank[fx] = siz_fx;
        size_history.pop_back();

        cnt = cnt_history.back();
        cnt_history.pop_back();
    }


    int get_now()
    {
        return cnt_history.size();
    }

    void cont_roll_back(int x)
    {
        while((int)cnt_history.size()>x)
            roll_back();
    }

    int get_cnt()
    {
        return cnt;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    union_find f(n);
    string op;
    while(m--)
    {
        cin >> op;

        if(op=="union")
        {
            int u, v;
            cin >> u >> v;
            f.union_set(u, v);
            cout << f.get_cnt() << "\n";
        }
        else if(op=="persist")
        {
            int now_edit = f.get_now();
            edits.push(now_edit);
        }
        else
        {
            int pre_edit = edits.top();
            edits.pop();
            f.cont_roll_back(pre_edit);
            cout << f.get_cnt() << "\n";
        }
    }

    return 0;
}