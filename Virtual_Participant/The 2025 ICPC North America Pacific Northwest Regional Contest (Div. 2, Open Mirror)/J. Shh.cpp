#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n, k;
string s;
const int mod = 67;
const int maxn = 70;
const int INF = 1E9;
pair<int, int> dp[maxn][30][30][maxn];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;
    cin >> s;

    for (int i = 0; i <= n; i++)
    {
        for (int a = 0; a < 27; a++)
        {
            for (int b = 0; b < 26; b++)
            {
                for (int t = 0; t <= n; t++)
                    dp[i][a][b][t] = {INF, 0};
            }
        }
    }

    for (int c = 0; c < 26; c++)
    {
        int cost = (s[0] - 'a' != c);
        dp[1][26][c][0] = {cost, 1};
    }

    for (int i = 1; i < n; i++)
    {
        for (int a = 0; a < 27; a++)
        {
            for (int b = 0; b < 26; b++)
            {
                for (int t = 0; t <= k; t++)
                {
                    if (dp[i][a][b][t].first == INF)
                        continue;

                    int old_cost = dp[i][a][b][t].first;
                    int old_ways = dp[i][a][b][t].second;

                    for (int c = 0; c < 26; c++)
                    {
                        int cost = old_cost + (s[i] - 'a' != c);
                        int new_t = t;

                        if (a != 26)
                        {
                            if (a == 's' - 'a' && b == 'h' - 'a' && c == 'h' - 'a')
                            {
                                new_t = t + 1;
                                if (new_t > k)
                                    continue;
                            }
                        }

                        pair<int, int> &cur = dp[i + 1][b][c][new_t];
                        if (cost < cur.first)
                        {
                            cur.first = cost;
                            cur.second = old_ways % mod;
                        }
                        else if (cost == cur.first)
                            cur.second = (cur.second + old_ways) % mod;
                    }
                }
            }
        }
    }

    int best = INF, ways = 0;

    for (int a = 0; a < 27; a++)
    {
        for (int b = 0; b < 26; b++)
        {
            pair<int, int> cur = dp[n][a][b][k];

            if (cur.first < best)
            {
                best = cur.first;
                ways = cur.second;
            }
            else if (cur.first == best)
                ways = (ways + cur.second) % mod;
        }
    }

    cout << best << " " << ways;

    return 0;
}