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

int n, k;
const int maxn = 60;
int d;
bool flag[maxn];
int cnt;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;
    for (int i = 1; i <= n; i++)
    {
        cin >> d;
        if (!flag[d])
        {
            cnt++;
            flag[d] = 1;
        }
    }

    cout << min(cnt, k);

    return 0;
}