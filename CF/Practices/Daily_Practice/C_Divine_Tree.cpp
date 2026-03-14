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
ll n, m;

ll binary(ll left, ll right)
{
    ll mid, ans;

    while (left <= right)
    {
        mid = (left + right) >> 1;

        if (mid * n - mid * (mid - 1) / 2 <= m)
        {
            ans = mid;
            left = mid + 1;
        }
        else
            right = mid - 1;
    }

    return ans;
}

void solve()
{
    cin >> n >> m;

    if (m < n || m > n * (n + 1) / 2)
        return void(cout << "-1\n");

    ll k = binary(1, n);

    if (k == 1)
    {
        ll diff = m - n;

        if (diff == 0)
        {
            cout << "1\n";
            for (int i = 1; i < n; i++)
                cout << i << " " << i + 1 << "\n";
        }
        else
        {
            cout << diff + 1 << "\n";
            cout << diff + 1 << " " << 1 << "\n";
            for (int i = 1; i < n; i++)
            {
                if (i == diff)
                    cout << i << " " << i + 2 << "\n";
                else if (i - 1 == diff)
                    continue;
                else
                    cout << i << " " << i + 1 << "\n";
            }
        }
    }
    else
    {
        cout << n << "\n";
        ll val = k * n - k * (k - 1) / 2;
        ll diff = m - val;

        for (int i = n; i > n - k + 2; i--)
            cout << i << " " << i - 1 << "\n";

        cout << n - k + 2 << " " << diff + 1 << "\n";

        if (diff == 0)
        {
            for (int i = 1; i < n - k + 1; i++)
                cout << i << " " << i + 1 << "\n";
        }
        else
        {
            cout << diff + 1 << " " << 1 << "\n";
            for (int i = 1; i < n - k + 1; i++)
            {
                if (diff == i)
                    cout << i << " " << i + 2 << "\n";
                else if (i - 1 == diff)
                    continue;
                else
                    cout << i << " " << i + 1 << "\n";
            }
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
        solve();

    return 0;
}