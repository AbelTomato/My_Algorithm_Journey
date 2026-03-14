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

int t;
int n;
const int maxn = 3e5 + 10;
int a[maxn];
int dp[maxn];
int cnt[maxn];

void solve()
{
    cin >> n;
    for (int i = 1; i <= n;i++)
        cnt[i] = 0;
    
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        cnt[a[i]]++;
    }

    dp[0] = cnt[0];
    dp[1] = cnt[1];

    for (int i = 2; i <= n;i++)
        dp[i] = max(dp[i - 1], dp[i - 2] + cnt[i]);

    int max_val = 0;
    for (int i = 1; i <= n;i++)
        max_val = max(max_val, dp[i]);

    cout << n - max_val << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while(t--)
        solve();

    return 0;
}