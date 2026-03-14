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
const int maxn = 210;
ll r[maxn];
ll pos[maxn];
int s[maxn];
string influ[maxn];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> r[i] >> s[i];
    for (int i = 1; i <= m; i++)
    {
        cin >> influ[i];
        influ[i] = "*" + influ[i];
    }

    pos[1] = 1;
    for (int i = 2; i <= n; i++)
    {
        pos[i] = pos[i - 1] + 1;
        for (int j = 1; j < i; j++)
        {
            if (influ[s[i]][s[j]] == '0')
                pos[i] = max(pos[i], pos[j] + r[j] + 1);
            if (influ[s[j]][s[i]] == '0')
                pos[i] = max(pos[i], pos[j] + r[i] + 1);
        }
    }

    cout << pos[n];

    return 0;
}