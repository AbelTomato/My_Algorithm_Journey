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
int n, x;

void solve()
{
    cin >> n >> x;
    int cnt = __builtin_popcountll(x);

    if (n <= cnt)
        cout << x << "\n";
    else
    {
        int rem = n - cnt;
        if (rem % 2 == 0)
            cout << x + rem << "\n";
        else
        {
            if (x > 1)
                cout << x + rem + 1 << "\n";
            else if (x == 1)
                cout << n + 3 << "\n";
            else
            {
                if (n == 1)
                    cout << "-1\n";
                else
                    cout << n + 3 << "\n";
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