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

int r, g, b, cr, cg, cb, crg, cgb;
int ans;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> r >> g >> b >> cr >> cg >> cb >> crg >> cgb;
    int nr = max(0, r - cr);
    int ng = max(0, g - cg);
    int nb = max(0, b - cb);

    int x = min(nr, crg);
    ans += x;
    nr -= x, crg -= x;
    if (nr)
    {
        cout << -1;
        return 0;
    }

    int y = min(ng, crg);
    ans += y;
    ng -= y, crg -= y;

    int z = min(ng, cgb);
    ans += z;
    ng -= z, cgb -= z;
    if (ng)
    {
        cout << -1;
        return 0;
    }

    int w = min(nb, cgb);
    ans += w;
    nb -= w, cgb -= w;
    if (nb)
    {
        cout << -1;
        return 0;
    }

    // cout << x << " " << y << " " << z << " " << w;

    cout << ans;

    return 0;
}