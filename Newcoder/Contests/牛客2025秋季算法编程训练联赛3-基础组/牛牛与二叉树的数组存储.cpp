#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int n;
const int maxn = 1e5 + 10;
ll a[maxn];
map<ll, ll> fa, lc, rc;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    int tree_size = 0;
    ll rt = 0;
    vector<ll> nodes;
    for (int i = 1; i <= n;i++)
    {
        ll u = a[i];
        if(u!=-1)
        {
            if(!rt)
                rt = u;
            tree_size++;
            nodes.emplace_back(u);
            fa[u] = lc[u] = rc[u] = -1;
        }
    }

    for (int i = 1; i <= n;i++)
    {
        if(a[i]!=-1)
        {
            ll u = a[i];
            int l = -1, r = -1;
            if((i<<1)<=n)
                l = a[i << 1];
            if((i<<1|1)<=n)
                r = a[i << 1 | 1];

            if(l!=-1)
            {
                fa[l] = u;
                lc[u] = l;
            }
            if(r!=-1)
            {
                fa[r] = u;
                rc[u] = r;
            }
        }
    }

    sort(nodes.begin(), nodes.end());
    cout << "The size of the tree is " << tree_size << "\n";
    cout << "Node " << rt << " is the root node of the tree\n";
    for(auto x:nodes)
    {
        cout << "The father of node " << x << " is " << fa[x] << ", the left child is " << lc[x] << ", and the right child is " << rc[x] << "\n";
    }

    return 0;
}