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

const int maxn = 1e6 + 10;
bool flag[maxn];
int len, pri[maxn];
int t;
int a, b;

void sieve(int n)
{
    flag[0] = flag[1] = 1;
    for (int i = 2; i <= n; i++)
    {
        if (!flag[i])
            pri[++len] = i;

        for (int j = 1; j <= len && i * pri[j] <= n; j++)
        {
            flag[i * pri[j]] = 1;
            if (i % pri[j] == 0)
                break;
        }
    }
}

void solve()
{
    cin >> a >> b;

    if (!flag[a] && !flag[b] && abs(a - b) == 2)
        cout << "Y\n";
    else
        cout << "N\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve(1e6);
    cin >> t;
    while (t--)
        solve();

    return 0;
}