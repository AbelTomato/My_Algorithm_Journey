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
int d[maxn], l[maxn], r[maxn];

void solve()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> d[i];
    for (int i = 1; i <= n; i++)
        cin >> l[i] >> r[i];

    int left = 0;
    vector<int> last;

    for (int i = 1; i <= n; i++)
    {
        if (d[i] == -1)
            last.push_back(i);
        else
            left += d[i];

        while (left < l[i])
        {
            if (last.empty())
                return void(cout << "-1\n");
            left++;
            d[last.back()] = 1;
            last.pop_back();
        }

        while (left + last.size() > r[i])
        {
            if (last.empty())
                return void(cout << "-1\n");
            d[last.back()] = 0;
            last.pop_back();
        }
    }

    for (int i = 1; i <= n; i++)
        cout << max(0, d[i]) << " ";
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