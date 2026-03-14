#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

const int maxn = 30;
string word[maxn];
int n, ans;
int cnt[maxn];
char c;
int lap[maxn][maxn];

void dfs(int total_len, int pre)
{
    ans = max(ans, total_len);

    for (int i = 1; i <= n; i++)
    {
        if (cnt[i] < 2 && lap[pre][i] != -1)
        {
            cnt[i]++;
            dfs(total_len + word[i].length() - lap[pre][i], i);
            cnt[i]--;
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(lap, -1, sizeof(lap));
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> word[i];

    cin >> c;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            string s1 = word[i], s2 = word[j];
            int len1 = s1.length(), len2 = s2.length();
            int min_len = min(len1, len2);

            for (int len = 1; len <= min_len; len++)
            {
                string t1 = s1.substr(len1 - len, len), t2 = s2.substr(0, len);
                if (t1 == t2)
                {
                    lap[i][j] = len;
                    break;
                }
            }

            if (lap[i][j] == min_len)
                lap[i][j] = -1;
        }
    }

    for (int i = 1; i <= n; i++)
    {
        if (word[i][0] == c)
        {
            cnt[i]++;
            dfs(word[i].length(), i);
            cnt[i]--;
        }
    }

    cout << ans;

    return 0;
}