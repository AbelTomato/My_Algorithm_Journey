#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <map>
#include <unordered_map>
#include <queue>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n;
const int maxn = 1e5 + 10;
string a[maxn], b[maxn];
unordered_map<string, queue<int>> mp;

class fenwick_tree
{
private:
    int n;
    vector<ll> bit;

public:
    fenwick_tree(const int n)
    {
        this->n = n;
        bit.resize(n + 1, 0);
    }

    int lowbit(int x)
    {
        return x & (-x);
    }

    void update(int idx, int val)
    {
        while (idx <= n)
        {
            bit[idx] += val;
            idx += lowbit(idx);
        }
    }

    ll query(int idx)
    {
        ll sum = 0;
        while (idx)
        {
            sum += bit[idx];
            idx -= lowbit(idx);
        }

        return sum;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> b[i];

    for (int i = 1; i <= n; i++)
        mp[b[i]].push(i);

    vector<int> ord(n + 1);
    for (int i = 1; i <= n; i++)
    {
        ord[i] = mp[a[i]].front();
        mp[a[i]].pop();
    }

    fenwick_tree ft(n + 1);
    ll ans = 0;
    for (int i = n; i >= 1; i--)
    {
        ans += ft.query(ord[i] - 1);
        ft.update(ord[i], 1);
    }

    cout << ans;

    return 0;
}