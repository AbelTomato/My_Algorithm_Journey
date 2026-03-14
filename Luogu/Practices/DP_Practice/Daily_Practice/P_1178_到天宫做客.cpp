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

int m[20] = {0, 0, 31, 60, 91, 121, 152, 182, 213, 244, 274, 305, 335};
int n;
const int maxn = 400;
int d[maxn];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        int a, b;
        cin >> a >> b;
        d[i] = m[a] + b;
    }

    sort(d + 1, d + n + 1);

    int ans = max(d[1] - 1, 366 - d[n]);
    for (int i = 1; i < n; i++)
        ans = max(ans, d[i + 1] - d[i] - 1);

    cout << int(round((double)ans * 86400 / 366));

    return 0;
}