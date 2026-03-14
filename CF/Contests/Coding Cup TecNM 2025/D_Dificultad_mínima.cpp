#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
#include<queue>
#include<climits>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int m;
const int maxm = 1e6 + 10;
const long double eps = 1e-12L;
long double dis[maxm];
vector<ll> graph[maxm];
vector<int> ans;
int parent[maxm];
ll last = 0;
struct state
{
    ll node;
    long double len;

    bool operator >(const state& other)const
    {
        return len > other.len;
    }
};

void add_edge(int u,int v)
{
    graph[u].push_back(v);
}

void dijkstra()
{
    priority_queue<state, vector<state>, greater<state>> q;
    q.push({1, 0});
    dis[1] = 0;
    parent[1] = -1;

    while(!q.empty())
    {
        state now = q.top();
        q.pop();
        ll u = now.node;
        long double now_len = now.len;

        if(now_len>dis[u]+eps)
            continue;

        for(auto v:graph[u])
        {
            long double new_len = now_len + log((long double)v);
            
            if(new_len<dis[v]-eps)
            {
                dis[v] = new_len;
                parent[v] = u;
                q.push({v, new_len});
            }
            else if(fabsl(new_len-dis[v])<eps&&u<parent[v])
            {
                parent[v] = u;
            }
        }
    }

    int u = last;
    while(u!=-1)
    {
        ans.push_back(u);
        u = parent[u];
    }
    reverse(ans.begin(), ans.end());
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> m;
    for (int i = 1; i < maxm;i++)
    {
        dis[i] = 1e18;
        parent[i] = -1;
    }
        
    for (int i = 1; i <= m; i++)
    {
        ll a, b;
        cin >> a >> b;
        last = max({last, a, b});
        add_edge(a, b);
    }

    dijkstra();
    for(auto x:ans)
        cout << x << " ";

    return 0;
}