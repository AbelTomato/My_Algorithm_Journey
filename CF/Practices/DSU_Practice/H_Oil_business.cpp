// #include<iostream>
// #include<cstring>
// #include<iomanip>
// #include<cmath>
// #include<vector>
// #include<algorithm>
// using namespace std;

// #define ll long long
// #define ull unsigned long long
// #define debug(x) cout<<#x<<"="<<x<<"\n";

// int n,m;
// const int maxn = 5e4 + 10;
// const int maxm = 1e5 + 10;
// ll total_weight;
// ll s;
// bool flag[maxm];
// int cnt_edge;
// ll rem_weight;
// ll need_to_reach;
// vector<int> edge_idx;
// struct Edge
// {
//     int u,v,id;
//     ll w;
// }Edges[maxm];
// struct edge
// {
//     int v,id;
//     ll w;
// };
// vector <edge> edges[maxn];

// void add_edge(int u,int v,ll w,int id)
// {
//     edges[u].push_back({v, id, w});
//     edges[v].push_back({u, id, w});
// }

// bool cmp(edge a,edge b)
// {
//     return a.w > b.w;
// }

// bool cmp_1(Edge a,Edge b)
// {
//     return a.w > b.w;
// }

// class union_find
// {
// private:
//     int cnt;
//     vector <int> parent;
//     vector <int> rank;

// public:
//     union_find(const int n) : cnt(n)
//     {
//         parent.resize(n + 10);
//         rank.resize(n + 10, 1);

//         for (int i = 1; i <= n;i++)
//         {
//             parent[i] = i;
//         }
//     }

//     int find(int x)
//     {
//         int rt = x;
//         while(parent[rt]!=rt)
//             rt = parent[rt];

//         while(rt!=x)
//         {
//             int temp = parent[x];
//             parent[x] = rt;
//             x = temp;
//         }

//         return parent[x];
//     }

//     void union_set(int x,int y)
//     {
//         int fx = find(x), fy = find(y);
//         if(fx==fy)
//             return;

//         if(rank[fx]<rank[fy])
//             swap(fx, fy);

//         parent[fy] = fx;
//         rank[fx] += rank[fy];
//         cnt--;
//     }

//     bool check(int x,int y)
//     {
//         return find(x) == find(y);
//     }

//     int get_cnt()
//     {
//         return cnt;
//     }
// };

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
    
//     cin>>n>>m>>s;
//     union_find f(n);
//     for (int i = 1; i <= m;i++)
//     {
//         int u, v;
//         ll w;
//         cin>>u>>v>>w;
//         total_weight += w;
//         add_edge(u, v, w, i);
//         Edges[i].id = i;
//         Edges[i].u = u;
//         Edges[i].v = v;
//         Edges[i].w = w;
//     }
//     need_to_reach = total_weight - s;           //至少应达到的边权

//     sort(Edges + 1, Edges + m + 1, cmp_1);              //分别将全部的边和每个顶点连接的边按照边权从大到小排序

//     for (int i = 1; i <= n;i++)
//         sort(edges[i].begin(), edges[i].end(), cmp);

//     for (int u = 1; u <= n;u++)         //取当前顶点边权最大的一条边，如果已经连接了就跳过，否则连接这条边，计数+1，并累加边权和
//     {
//         auto first_edge=edges[u][0];
//         int v=first_edge.v;
//         int id = first_edge.id;
//         ll w = first_edge.w;

//         if(flag[id])
//             continue;

//         if(!f.check(u,v))       //如果已经联通了就没有必要再连了，最小化边数
//         {
//             edge_idx.push_back(id);     //记录连接的边的编号
//             cnt_edge++;
//             rem_weight+=w;
//             f.union_set(u, v);
//             flag[id] = true;
//         }
//     }

//     if(f.get_cnt()>1)
//     {
//         int i = 1;
//         while(f.get_cnt()>1&&i<=m)
//         {
//             int id=Edges[i].id;
//             if(flag[id])
//             {
//                 i++;
//                 continue;
//             }
                

//             int u = Edges[i].u;
//             int v = Edges[i].v;
//             ll w = Edges[i].w;

//             if(f.check(u,v))
//             {
//                 i++;
//                 continue;
//             }
                
//             cnt_edge++;
//             rem_weight += w;
//             flag[id] = true;
//             edge_idx.push_back(id);
//             i++;
//         }
//     }

//     int i = 1;
//     while(rem_weight<need_to_reach&&i<=m)         //达到应保留的边权就不再加边
//     {
//         int id = Edges[i].id;
//         if(flag[id])
//         {
//             i++;
//             continue;
//         }

//         int u = Edges[i].u;
//         int v = Edges[i].v;
//         ll w = Edges[i].w;

//         cnt_edge++;
//         rem_weight+=w;
//         flag[id]=true;
//         edge_idx.push_back(id);
//         i++;
//     }

//     cout << cnt_edge << "\n";
//     for(auto x:edge_idx)
//         cout << x << " ";
    
//     return 0;
// }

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

int n,m;
const int maxn = 5e4 + 10, maxm = 1e5 + 10;
ll s;
bool is_chose[maxm];
ll total_weight, need, now_weight;
struct edge
{
    int u, v, id;
    ll w;
} edges[maxm];

class union_find
{
private:
    int cnt;
    vector<int> parent;
    vector<int> rank;

public:
    union_find (const int n):cnt(n)
    {
        parent.resize(n + 10);
        rank.resize(n + 10, 1);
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

        return parent[x];
    }

    void union_set(int x,int y)
    {
        int fx = find(x), fy = find(y);
        if (fx == fy)
            return;
        if(rank[fx]<rank[fy])
            swap(fx, fy);

        parent[fy] = fx;
        rank[fx] += rank[fy];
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

bool cmp(edge a,edge b)
{
    return a.w > b.w;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m >> s;
    union_find f(n);
    for (int i = 1; i <= m;i++)
    {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
        total_weight += edges[i].w;
        edges[i].id = i;
    }
    need = total_weight - s;

    sort(edges + 1, edges + m + 1, cmp);
    vector<int> ans;
    for (int i = 1; i <= m;i++)
    {
        int id = edges[i].id;
        int u = edges[i].u, v = edges[i].v;
        ll w = edges[i].w;

        if(!f.check(u,v))
        {
            f.union_set(u, v);
            ans.push_back(id);
            is_chose[id] = true;
            now_weight += w;

            if(f.get_cnt()==1&&now_weight>=need)
                break;
        }
    }

    if(now_weight<need)
    {
        for (int i = 1; i <= m;i++)
        {
            int id = edges[i].id;
            if(is_chose[id])
                continue;

            int u = edges[i].u, v = edges[i].v;
            ll w = edges[i].w;
            f.union_set(u, v);
            is_chose[id] = true;
            now_weight += w;
            ans.push_back(id);

            if(now_weight>=need)
                break;
        }
    }

    cout << m-ans.size() << "\n";
    for (int i = 1; i <= m;i++)
    {
        if(!is_chose[i])
            cout << i << " ";
    }

        return 0;
}