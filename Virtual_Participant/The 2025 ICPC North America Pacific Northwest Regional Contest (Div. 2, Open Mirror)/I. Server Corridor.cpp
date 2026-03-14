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
string s;
int ans;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> s;
    for (int i = 0; i < n; i++)
    {
        if (s[i] != '1')
            continue;

        if (i == 0)
        {
            if (s[i + 1] != '2')
            {
                s[i] = '2';
                ans++;
            }
        }
        else if (i == n - 1)
        {
            if (s[i - 1] != '2')
            {
                s[i] = '2';
                ans++;
            }
        }
        else
        {
            if (s[i + 1] != '2' && s[i - 1] != '2')
            {
                s[i] = '2';
                ans++;
            }
        }
    }

    cout << ans;

    return 0;
}