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
const int maxn = 2e5 + 10;
int p[maxn];
string x;
int pre_min[maxn], pre_max[maxn];
int back_min[maxn], back_max[maxn];

void solve()
{
    cin >> n;
    int pos_1, pos_n;
    for (int i = 1; i <= n; i++)
        cin >> p[i], pos_1 = (p[i] == 1 ? i : pos_1), pos_n = (p[i] == n ? i : pos_n);
    cin >> x;

    if (find(x.begin(), x.end(), '1') == x.end())
        return void(cout << "0\n");

    if (x[0] == '1' || x[n - 1] == '1')
        return void(cout << "-1\n");

    for (int i = 0; i < n; i++)
    {
        if (x[i] == '1' && (p[i + 1] == 1 || p[i + 1] == n))
            return void(cout << "-1\n");
    }

    cout << "5\n";
    cout << 1 << " " << pos_1 << "\n";
    cout << 1 << " " << pos_n << "\n";
    cout << pos_1 << " " << n << "\n";
    cout << pos_n << " " << n << "\n";
    cout << min(pos_1, pos_n) << " " << max(pos_1, pos_n) << "\n";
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