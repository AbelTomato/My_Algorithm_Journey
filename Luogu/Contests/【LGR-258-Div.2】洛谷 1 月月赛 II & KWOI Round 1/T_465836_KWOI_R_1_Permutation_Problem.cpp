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

int n;
const int maxn = 1e5 + 10;

struct str
{
    int val, id;
} a[maxn];

int b[maxn];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].val;
        a[i].id = i;
    }

    sort(a + 1, a + n + 1, [](str &x, str &y)
         { return x.val < y.val; });

    for (int i = 1; i <= n; i++)
        b[a[i].id] = i;

    for (int i = 1; i <= n; i++)
        cout << b[i] << " ";

    return 0;
}