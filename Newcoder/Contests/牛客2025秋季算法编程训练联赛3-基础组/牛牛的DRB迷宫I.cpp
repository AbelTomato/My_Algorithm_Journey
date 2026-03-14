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

int n, m;
const int maxn = 60;
string mp[maxn];
ll dp[maxn][maxn];
const ll mod = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 0; i < n;i++)
        cin >> mp[i];

    dp[0][0] = 1;
    for (int i = 0; i < n;i++)
    {
        for (int j = 0; j < m;j++)
        {
            int x1 = i - 1, y1 = j;
            int x2 = i, y2 = j - 1;

            if(x1>=0&&y2>=0)
            {
                if(mp[x1][y1]=='D'||mp[x1][y1]=='B')
                {
                    dp[i][j] = (dp[i][j] + dp[x1][y1]) % mod;
                }
                if(mp[x2][y2]=='R'||mp[x2][y2]=='B')
                {
                    dp[i][j] = (dp[i][j] + dp[x2][y2]) % mod;
                }
            }
            else if(x1>=0)
            {
                if(mp[x1][y1]=='D'||mp[x1][y1]=='B')
                {
                    dp[i][j] = (dp[i][j] + dp[x1][y1]) % mod;
                }
            }
            else if(y2>=0)
            {
                if(mp[x2][y2]=='R'||mp[x2][y2]=='B')
                {
                    dp[i][j] = (dp[i][j] + dp[x2][y2]) % mod;
                }
            }
        }
    }

    cout << dp[n - 1][m - 1];
    
    return 0;
}