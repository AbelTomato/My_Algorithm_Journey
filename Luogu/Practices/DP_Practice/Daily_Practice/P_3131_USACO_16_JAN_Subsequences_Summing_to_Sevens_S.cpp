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
const int maxn = 5e4 + 10;
ll a[maxn];
ll pre_fix[maxn];
int ans;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        a[i] %= 7;
        pre_fix[i] = (pre_fix[i - 1] + a[i]) % 7;
    }

    ans = 0;
    for (int i = 0; i <= 6; i++)
    {
        int left_pos = -1, right_pos = -1;
        for (int j = 0; j <= n; j++)
        {
            if (pre_fix[j] == i)
            {
                left_pos = j;
                break;
            }
        }
        for (int j = n; j >= 0; j--)
        {
            if (pre_fix[j] == i)
            {
                right_pos = j;
                break;
            }
        }

        if (left_pos == -1)
            continue;

        int len = right_pos - left_pos;
        ans = max(ans, len);
    }

    cout << ans;

    return 0;
}