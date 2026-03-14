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

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve(1e6);

    cin >> n;
    bool is_first = true;

    for (int i = 1; i <= len; i++)
    {
        int p = pri[i];
        int cnt = 0;

        if (n % p == 0)
        {
            if (!is_first)
                cout << " * ";

            is_first = false;

            while (n % p == 0)
            {
                cnt++;
                n /= p;
            }

            cout << p;
            if (cnt > 1)
                cout << "^" << cnt;
        }

        if (n == 1)
            break;
    }

    if (n > 1)
    {
        if (!is_first)
            cout << " * ";
        cout << n;
    }

    return 0;
}