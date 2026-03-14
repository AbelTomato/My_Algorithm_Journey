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
int n;

void solve()
{
    cin >> n;

    if (n == 1)
        return void(cout << "1\n");

    cout << n - 1 << " " << n << " ";

    for (int i = 3; i <= n; i++)
    {
        if (i % 2)
            cout << n - i / 2 - 1 << " ";
        else
            cout << i / 2 - 1 << " ";
    }

    cout << "\n";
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