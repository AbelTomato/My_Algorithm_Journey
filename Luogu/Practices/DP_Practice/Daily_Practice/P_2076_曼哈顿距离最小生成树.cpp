#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n;
const int maxn = 2e5 + 10;
struct point
{
    int x, y;
    int u, v;
    int id;
} p[maxn];
struct point_orig
{
    int x, y;
} orig[maxn];
struct edge
{
    int u, v;
    int w;
};
struct inf
{
    int dis_idx; // 键值离散化后的下标
    int id;      // 键值对应的原二维平面上的点的编号
    int val;     // 维护另一个偏序的键值，如ft维护x-y的值，此处即为x+y的值
};

class dsu
{
private:
    int cnt;
    vector<int> fa, rk;

public:
    dsu(const int n) : cnt(n)
    {
        fa.resize(n + 1);
        rk.resize(n + 1, 0);

        for (int i = 1; i <= n; i++)
            fa[i] = i;
    }

    int find(int x)
    {
        int rt = x;
        while (rt != fa[rt])
            rt = fa[rt];

        while (x != rt)
        {
            int temp = fa[x];
            fa[x] = rt;
            x = temp;
        }

        return x;
    }

    void combine(int x, int y)
    {
        int fx = find(x), fy = find(y);
        if (fx == fy)
            return;

        if (rk[fx] < rk[fy])
            swap(fx, fy);

        fa[fy] = fx;
        if (rk[fx] == rk[fy])
            rk[fx]++;

        cnt--;
    }

    bool check(int x, int y)
    {
        return find(x) == find(y);
    }

    int get_cnt()
    {
        return cnt;
    }
};

class fenwick_tree
{
private:
    int n;
    int type;
    vector<inf> bit;

public:
    fenwick_tree(const int n, const int type)
    {
        this->n = n;
        this->type = type;
        bit.resize(n + 1, {(type == 1 ? 0 : INT_MAX), 0, 0});
    }

    int lowbit(int x)
    {
        return x & (-x);
    }

    void update(int idx, int new_dis_idx, int new_id, int new_val)
    {
        while (idx <= n)
        {
            if (type == 1) // 维护前缀最大值
            {
                if (new_dis_idx > bit[idx].dis_idx)
                    bit[idx] = {new_dis_idx, new_id, new_val};
            }
            else // 维护前缀最小值
            {
                if (new_dis_idx < bit[idx].dis_idx)
                    bit[idx] = {new_dis_idx, new_id, new_val};
            }

            idx += lowbit(idx);
        }
    }

    inf query(int idx)
    {
        inf res = {(type == 1 ? 0 : INT_MAX), 0, 0};

        while (idx)
        {
            if (type == 1)
            {
                if (bit[idx].dis_idx > res.dis_idx)
                    res = bit[idx];
            }
            else
            {
                if (bit[idx].dis_idx < res.dis_idx)
                    res = bit[idx];
            }

            idx -= lowbit(idx);
        }

        return res;
    }
};

main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> p[i].x >> p[i].y;
        p[i].id = i;
        p[i].u = p[i].x + p[i].y;
        p[i].v = p[i].x - p[i].y;

        orig[i].x = p[i].x, orig[i].y = p[i].y;
    }

    vector<edge> edges;

    {
        sort(p + 1, p + n + 1, [](auto &a, auto &b)
             { 
                    if(a.u!=b.u)
                        return a.u < b.u;
                    else
                        return a.v < b.v; });

        vector<int> disv;
        for (int i = 1; i <= n; i++)
            disv.push_back(p[i].v);

        sort(disv.begin(), disv.end());
        disv.erase(unique(disv.begin(), disv.end()), disv.end());

        auto get_disv_id = [&](int val)
        {
            return lower_bound(disv.begin(), disv.end(), val) - disv.begin() + 1;
        };

        fenwick_tree ftv(disv.size(), 1);

        for (int i = 1; i <= n; i++)
        {
            int now_id = p[i].id;
            int now_u = p[i].u;
            int now_v = p[i].v;

            int pos = get_disv_id(now_v);
            inf res = ftv.query(pos);

            if (res.id != 0)
            {
                int pre_id = res.id;

                int w = abs(orig[now_id].x - orig[pre_id].x) + abs(orig[now_id].y - orig[pre_id].y);
                edge new_edge = {pre_id, now_id, w};
                edges.push_back(new_edge);
            }

            ftv.update(pos, pos, now_id, now_u);
        }
    }

    {
        sort(p + 1, p + n + 1, [](auto &a, auto &b)
             {
        if(a.u!=b.u)
            return a.u < b.u;
        else
            return a.v > b.v; });

        vector<int> disv;
        for (int i = 1; i <= n; i++)
            disv.push_back(p[i].v);

        sort(disv.begin(), disv.end());
        disv.erase(unique(disv.begin(), disv.end()), disv.end());

        auto get_disv_id = [&](int val)
        {
            return lower_bound(disv.begin(), disv.end(), val) - disv.begin() + 1;
        };

        fenwick_tree ftv(disv.size(), 1);

        for (int i = 1; i <= n; i++)
        {
            int now_id = p[i].id;
            int now_u = p[i].u;
            int now_v = p[i].v;

            int pos = get_disv_id(now_v);
            inf res = ftv.query(disv.size() - pos + 1);

            if (res.id != 0)
            {
                int pre_id = res.id;

                int w = abs(orig[now_id].x - orig[pre_id].x) + abs(orig[now_id].y - orig[pre_id].y);
                edge new_edge = {pre_id, now_id, w};
                edges.push_back(new_edge);
            }

            ftv.update(disv.size() - pos + 1, disv.size() - pos + 1, now_id, now_u);
        }
    }

    {
        for (int i = 1; i <= n; i++)
        {
            p[i].x = orig[i].x;
            p[i].y = -orig[i].y;
            p[i].u = p[i].x + p[i].y;
            p[i].v = p[i].x - p[i].y;
        }

        sort(p + 1, p + n + 1, [](auto &a, auto &b)
             {
        if(a.u!=b.u)
            return a.u < b.u;
        else
            return a.v < b.v; });

        vector<int> disv;
        for (int i = 1; i <= n; i++)
            disv.push_back(p[i].v);

        sort(disv.begin(), disv.end());
        disv.erase(unique(disv.begin(), disv.end()), disv.end());

        auto get_disv_id = [&](int val)
        {
            return lower_bound(disv.begin(), disv.end(), val) - disv.begin() + 1;
        };

        fenwick_tree ftv(disv.size(), 1);

        for (int i = 1; i <= n; i++)
        {
            int now_id = p[i].id;
            int now_u = p[i].u;
            int now_v = p[i].v;

            int pos = get_disv_id(now_v);
            inf res = ftv.query(pos);

            if (res.id != 0)
            {
                int pre_id = res.id;

                int w = abs(orig[now_id].x - orig[pre_id].x) + abs(orig[now_id].y - orig[pre_id].y);
                edge new_edge = {pre_id, now_id, w};
                edges.push_back(new_edge);
            }

            ftv.update(pos, pos, now_id, now_u);
        }
    }

    {
        for (int i = 1; i <= n; i++)
        {
            p[i].x = orig[i].x;
            p[i].y = -orig[i].y;
            p[i].u = p[i].x + p[i].y;
            p[i].v = p[i].x - p[i].y;
        }

        sort(p + 1, p + n + 1, [](auto &a, auto &b)
             {
        if(a.u!=b.u)
            return a.u < b.u;
        else
            return a.v > b.v; });

        vector<int> disv;
        for (int i = 1; i <= n; i++)
            disv.push_back(p[i].v);

        sort(disv.begin(), disv.end());
        disv.erase(unique(disv.begin(), disv.end()), disv.end());

        auto get_disv_id = [&](int val)
        {
            return lower_bound(disv.begin(), disv.end(), val) - disv.begin() + 1;
        };

        fenwick_tree ftv(disv.size(), 1);

        for (int i = 1; i <= n; i++)
        {
            int now_id = p[i].id;
            int now_u = p[i].u;
            int now_v = p[i].v;

            int pos = get_disv_id(now_v);
            inf res = ftv.query(disv.size() - pos + 1);

            if (res.id != 0)
            {
                int pre_id = res.id;

                int w = abs(orig[now_id].x - orig[pre_id].x) + abs(orig[now_id].y - orig[pre_id].y);
                edge new_edge = {pre_id, now_id, w};
                edges.push_back(new_edge);
            }

            ftv.update(disv.size() - pos + 1, disv.size() - pos + 1, now_id, now_u);
        }
    }

    dsu f(n);
    sort(edges.begin(), edges.end(), [](auto &a, auto &b)
         { return a.w < b.w; });

    int total_weight = 0;
    vector<pair<int, int>> ans;

    for (auto edge : edges)
    {
        int u = edge.u, v = edge.v;
        int w = edge.w;
        if (f.check(u, v))
            continue;

        total_weight += w;
        ans.push_back({u, v});
        f.combine(u, v);
        if (f.get_cnt() == 1)
            break;
    }

    cout << total_weight << "\n";
    for (auto [u, v] : ans)
        cout << u << " " << v << "\n";

    return 0;
}