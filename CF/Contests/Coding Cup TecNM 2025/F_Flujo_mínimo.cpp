#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
#include<deque>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int r, c;
int tar;
const int maxn = 250010;
vector<pair<int, int>> graph[maxn];
int dis[maxn];
char cc;
struct state
{
    int node;
    int cost;
};

void add_edge(int u,int v,int w)
{
    graph[u].push_back({v, w});
}

void bfs()
{
    deque<state> q;
    q.push_back({1, 0});
    dis[1] = 0;

    while(!q.empty())
    {
        state now = q.front();
        q.pop_front();
        int u = now.node;
        int now_cost = now.cost;

        // debug(u);
        // debug(now_cost);

        if(now_cost>dis[u])
            continue;

        for(auto [v,w]:graph[u])
        {
            int new_cost = now_cost + w;

            if(new_cost<dis[v])
            {
                dis[v] = new_cost;
                if(w==0)
                {
                    q.push_front({v, new_cost});
                }
                else
                {
                    q.push_back({v, new_cost});
                }
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> r >> c;
    tar = r * c;
    memset(dis, 0x3f, sizeof(dis));
    for (int i = 1; i <= r;i++)
    {
        for (int j = 1; j <= c;j++)
        {
            int u = (i - 1) * c + j;
            cin >> cc;
            if(cc=='^')
            {
                int v = (i - 2) * c + j;
                if(i>1)
                    add_edge(u, v, 0);
                v = (i - 1) * c + j - 1;
                if(j>1)
                    add_edge(u, v, 1);
                v = (i - 1) * c + j + 1;
                if(j<c)
                    add_edge(u, v, 1);
                v = i * c + j;
                if(i<r)
                    add_edge(u, v, 1);
            }
            else if(cc=='v')
            {
                int v = (i - 2) * c + j;
                if(i>1)
                    add_edge(u, v, 1);
                v = (i - 1) * c + j - 1;
                if(j>1)
                    add_edge(u, v, 1);
                v = (i - 1) * c + j + 1;
                if(j<c)
                    add_edge(u, v, 1);
                v = i * c + j;
                if(i<r)
                    add_edge(u, v, 0);
            }
            else if(cc=='<')
            {
                int v = (i - 2) * c + j;
                if(i>1)
                    add_edge(u, v, 1);
                v = (i - 1) * c + j - 1;
                if(j>1)
                    add_edge(u, v, 0);
                v = (i - 1) * c + j + 1;
                if(j<c)
                    add_edge(u, v, 1);
                v = i * c + j;
                if(i<r)
                    add_edge(u, v, 1);
            }
            else if(cc=='>')
            {
                int v = (i - 2) * c + j;
                if(i>1)
                    add_edge(u, v, 1);
                v = (i - 1) * c + j - 1;
                if(j>1)
                    add_edge(u, v, 1);
                v = (i - 1) * c + j + 1;
                if(j<c)
                    add_edge(u, v, 0);
                v = i * c + j;
                if(i<r)
                    add_edge(u, v, 1);
            }
        }
    }

    // for (int u = 1; u <= tar;u++)
    // {
    //     cout << u << ":\n";
    //     for(auto [v,w]:graph[u])
    //         cout << v << " ";

    //     cout << "\n";
    // }

    bfs();

    cout << dis[tar];

    return 0;
}