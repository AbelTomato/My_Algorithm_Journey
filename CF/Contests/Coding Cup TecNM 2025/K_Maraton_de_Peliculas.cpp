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

int n;
const int maxn = 3e3 + 10;
int dp[maxn];
int ans;
struct str
{
    int y, p;
    string name;
} movies[maxn];

bool cmp(str a,str b)
{
    if(a.y!=b.y)
        return a.y < b.y;
    else
        return a.p < b.p;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n;i++)
        cin >> movies[i].y >> movies[i].name >> movies[i].p;

    sort(movies + 1, movies + n + 1, cmp);

    dp[1] = 1;
    for (int i = 2; i <= n;i++)
    {
        for (int j = 1; j < i; j++)
        {
            if(movies[i].y>=movies[j].y&&movies[i].name!=movies[j].name&&movies[i].p>movies[j].p)
            {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }

        if(dp[i]==0)
            dp[i] = 1;

        ans = max(ans, dp[i]);
    }

    cout << ans;

    return 0;
}