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

int n, m;
const int maxn = 110;
int a[maxn];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    cin >> m;
    while (m--)
    {
        int x, y;
        cin >> x >> y;

        x++, y++;

        int num = a[x] / 2;
        a[x] -= num, a[y] += num;
    }

    int maxx = -1, minx = 10010;
    for (int i = 1; i <= n; i++)
    {
        maxx = max(maxx, a[i]);
        minx = min(minx, a[i]);
    }

    cout << maxx - minx;

    return 0;
}