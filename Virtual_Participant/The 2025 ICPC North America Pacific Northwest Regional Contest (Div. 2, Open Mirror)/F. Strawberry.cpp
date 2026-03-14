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

string s;
ll n;
ll cnt[30];
ll ans, sum;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> s >> n;
    int len = s.length();

    for (int i = 1; i <= 26; i++)
    {
        for (int j = 0; j < len; j++)
        {
            s[j]--;
            if (s[j] < 'a')
                s[j] = 'z';
            if (s[j] == 'r')
                cnt[i % 26]++;
        }

        sum += cnt[i % 26];
    }

    ll num = n / 26, rem = n % 26;
    ans = num * sum;

    for (int i = 0; i < rem; i++)
        ans += cnt[i];

    cout << ans;

    return 0;
}