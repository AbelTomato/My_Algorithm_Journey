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

int t;
const int maxn = 1e8 + 10, max_pri = 6e6 + 10;
int pri[max_pri];
bool flag[maxn];
int len, cnt;
string s;
int p[10] = {10000000, 1000000, 100000, 10000, 1000, 100, 10, 1};
int ans;
int m_normal[20] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
int m_leap[20] = {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
int unit[10] = {1, 3, 7, 9};

void sieve(int n)
{
    flag[0] = flag[1] = 1;

    for (int i = 2; i <= n; i++)
    {
        if (!flag[i])
            pri[++len] = i;

        for (int j = 1; j <= len; j++)
        {
            ll prod = 1LL * i * pri[j];
            if (prod > n)
                break;
            flag[i * pri[j]] = 1;
            if (i % pri[j] == 0)
                break;
        }
    }
}

bool is_leap(int y)
{
    if ((y % 400 == 0) || (y % 100 != 0 && y % 4 == 0))
        return true;
    return false;
}

bool is_valid(string s)
{
    int y = stoi(s.substr(0, 4));
    int m = stoi(s.substr(4, 2));
    int d = stoi(s.substr(6, 2));

    if (y == 0 || m == 0 || d == 0 || m > 12)
        return false;

    if (is_leap(y))
    {
        if (d > m_leap[m])
            return false;
    }
    else
    {
        if (d > m_normal[m])
            return false;
    }

    return true;
}

void dfs(int cur, int idx)
{
    if (idx == 8)
    {
        if (is_valid(s))
        {
            int val1 = cur % 10000;
            int val2 = cur % 100;
            if ((!flag[cur]) && (!flag[val1]) && (!flag[val2]))
            {
                // cout << cur << "\n";
                ans++;
            }
        }

        return;
    }

    if (isdigit(s[idx]))
        dfs(cur, idx + 1);
    else
    {
        if (idx == 7)
        {
            for (int i = 0; i < 4; i++)
            {
                s[idx] = unit[i] + '0';
                dfs(cur + unit[i], idx + 1);
                s[idx] = '-';
            }
        }
        else
        {
            int limit;
            if (idx <= 3 || idx == 5)
                limit = 9;
            else if (idx == 4)
                limit = 1;
            else if (idx == 6)
                limit = 3;

            for (int i = 0; i <= limit; i++)
            {
                s[idx] = i + '0';
                dfs(cur + i * p[idx], idx + 1);
                s[idx] = '-';
            }
        }
    }
}

void solve()
{
    cin >> s;

    if (s == "--------")
        return void(cout << "55157\n");

    int init = 0;
    ans = 0;
    bool is_exist = false;

    for (int i = 0; i < 8; i++)
    {
        if (isdigit(s[i]))
            init += (s[i] - '0') * p[i];
        else
            is_exist = true;
    }

    if (!is_exist)
    {
        if (!is_valid(s))
            return void(cout << "0\n");

        int val1 = init % 10000, val2 = init % 100;
        if ((!flag[init]) && (!flag[val1]) && (!flag[val2]))
            return void(cout << "1\n");
        else
            return void(cout << "0\n");
    }

    dfs(init, 0);

    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve(1e8);
    cin >> t;
    while (t--)
        solve();

    return 0;
}