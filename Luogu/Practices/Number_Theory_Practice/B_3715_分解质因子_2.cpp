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
ll n;
const int maxn = 1e6 + 10;
int len, pri[maxn];
bool flag[maxn];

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
    cin >> n;

    for (int i = 1; i <= len; i++)
    {
        int p = pri[i];
        while (n % p == 0)
        {
            cout << p << " ";
            n /= p;
        }
    }

    if (n > 1)
        cout << n;
    cout << "\n";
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