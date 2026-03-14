#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <queue>
#include <set>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n;
const int maxn = 1e5 + 10;
ll a[maxn], b[maxn];

struct Pair
{
    ll sum;
    int i, j;

    bool operator>(const Pair &other) const
    {
        return sum > other.sum;
    }
};

priority_queue<Pair, vector<Pair>, greater<Pair>> q;
set<pair<int, int>> s;
vector<ll> ans;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> b[i];

    q.push({a[1] + b[1], 1, 1});
    s.insert({1, 1});

    int cnt = n;
    while (cnt--)
    {
        ans.push_back(q.top().sum);
        int i = q.top().i, j = q.top().j;
        q.pop();

        if (i < n && s.find({i + 1, j}) == s.end())
        {
            q.push({a[i + 1] + b[j], i + 1, j});
            s.insert({i + 1, j});
        }
        if (j < n && s.find({i, j + 1}) == s.end())
        {
            q.push({a[i] + b[j + 1], i, j + 1});
            s.insert({i, j + 1});
        }
    }

    sort(ans.begin(), ans.end());
    for (auto x : ans)
        cout << x << " ";

    return 0;
}