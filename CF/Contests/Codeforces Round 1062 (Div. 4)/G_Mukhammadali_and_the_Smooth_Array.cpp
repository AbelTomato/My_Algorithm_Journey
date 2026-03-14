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

int t;
int n;
const int maxn = 8e3 + 10;
int a[maxn];
ll c[maxn];
ll dp[maxn];

void solve()
{
    ll total_weight = 0;
    cin >> n;
    for (int i = 1; i <= n;i++)
        dp[i] = 0;
    for (int i = 1; i <= n;i++)
        cin >> a[i];
    for (int i = 1; i <= n;i++)
    {
        cin >> c[i];
        total_weight += c[i];
    }

    ll rem = 0;
    for (int i = 1; i <= n;i++)
    {
        ll cost = c[i];
        ll pre_max = 0;
        for (int j = 1; j < i;j++)
        {
            if(a[j]<=a[i])
                pre_max = max(pre_max, dp[j]);
        }

        dp[i] = cost + pre_max;
        rem = max(rem, dp[i]);
    }

    cout << total_weight - rem << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while(t--)
        solve();

    return 0;
}