#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n;
string a, b;
vector<queue<ll>> dic(30);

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

    void update(int idx, ll val)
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

    cin >> n >> a;
    b = a;
    reverse(b.begin(), b.end());

    for (int i = 0; i < n; i++)
        dic[b[i] - 'a' + 1].push(i + 1);

    vector<ll> ord(n + 1);
    for (int i = 0; i < n; i++)
    {
        ord[i + 1] = dic[a[i] - 'a' + 1].front();
        dic[a[i] - 'a' + 1].pop();
    }

    fenwick_tree ft(n);
    ll ans = 0;
    for (int i = n; i >= 1; i--)
    {
        ans += ft.query(ord[i] - 1);
        ft.update(ord[i], 1);
    }

    cout << ans;

    return 0;
}