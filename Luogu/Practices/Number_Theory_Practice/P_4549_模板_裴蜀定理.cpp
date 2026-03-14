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

const int maxn = 30;
int n;
int a[maxn];

int gcd(int a, int b)
{
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        if (a[i] < 0)
            a[i] = -a[i];
    }

    int g = a[1];
    for (int i = 2; i <= n; i++)
        g = gcd(max(g, a[i]), min(g, a[i]));
    cout << g;

    return 0;
}