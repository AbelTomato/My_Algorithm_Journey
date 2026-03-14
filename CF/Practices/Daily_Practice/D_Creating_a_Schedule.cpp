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
int n, m;
const int maxn = 1e5 + 10;
struct Classroom
{
    int indice;
    int f, id;
} c[maxn];

void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> c[i].indice;
        c[i].f = c[i].indice / 100;
        c[i].id = c[i].indice % 100;
    }

    sort(c + 1, c + m + 1, [](Classroom &a, Classroom &b)
         { return a.f < b.f; });

    for (int i = 1; i <= n; i++)
    {
        int idx = (i % 2 == 0 ? i / 2 : i / 2 + 1);

        for (int j = 1; j <= 6; j++)
        {
            if (i % 2 == j % 2)
                cout << c[idx].indice << " ";
            else
                cout << c[m - idx + 1].indice << " ";
        }

        cout << "\n";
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