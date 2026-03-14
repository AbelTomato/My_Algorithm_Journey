#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <stack>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n;
const int maxn = 1010;
vector<int> graph[maxn];
int dfn[maxn], low[maxn], time_stamp;
stack<int> stk;
bool is_cut[maxn];
struct VBCC
{
    vector<int> nodes;
    int cut_cnt;
};
vector<VBCC> vbcc;

void add_edge(int u, int v)
{
    graph[u].push_back(v);
    graph[v].push_back(u);
}

void tarjan(int u, int fa)
{
    dfn[u] = low[u] = ++time_stamp;
    stk.push(u);

    int child = 0;
    for (int v : graph[u])
    {
        if (v == fa)
            continue;

        if (dfn[v] == 0)
        {
            child++;
            tarjan(v, u);
            low[u] = min(low[u], low[v]);

            if (low[v] >= dfn[u])
            {
                if (fa != -1)
                    is_cut[u] = true;

                vector<int> comp;
                int w;

                do
                {
                    w = stk.top();
                    stk.pop();
                    comp.push_back(w);
                } while (w != v);
                comp.push_back(u);
                vbcc.push_back({comp, 0});
            }
        }
        else
            low[u] = min(low[u], dfn[v]);
    }

    if (fa == -1 && child >= 2)
        is_cut[u] = true;
}

void solve(int id)
{
    vbcc.clear();
    time_stamp = 0;
    for (int i = 1; i < maxn; i++)
    {
        graph[i].clear();
        dfn[i] = low[i] = is_cut[i] = 0;
    }
    while (!stk.empty())
        stk.pop();

    int m = 0;
    for (int i = 1; i <= n; i++)
    {
        int u, v;
        cin >> u >> v;
        add_edge(u, v);
        m = max(m, max(u, v));
    }

    for (int i = 1; i <= m; i++)
    {
        if (!dfn[i])
        {
            tarjan(i, -1);

            if (!stk.empty())
            {
                vector<int> comp;
                while (!stk.empty())
                {
                    comp.push_back(stk.top());
                    stk.pop();
                }

                vbcc.push_back({comp, 0});
            }
        }
    }

    int cnt = 0;
    ull ans = 1;
    for (VBCC &cur : vbcc)
    {
        for (int u : cur.nodes)
        {
            if (is_cut[u])
                cur.cut_cnt++;
        }

        ull siz = cur.nodes.size();
        if (siz == 1 || cur.cut_cnt >= 2)
            continue;

        if (cur.cut_cnt == 1)
            ans *= (ull)(cur.nodes.size() - 1), cnt++;
        else if (cur.cut_cnt == 0)
        {
            ans *= siz * (siz - 1) / 2;
            cnt += 2;
        }
    }

    cout << "Case " << id << ": " << cnt << " " << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 1;; i++)
    {
        cin >> n;
        if (n == 0)
            break;
        solve(i);
    }

    return 0;
}