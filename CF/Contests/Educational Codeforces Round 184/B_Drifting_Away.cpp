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
string s;

void solve()
{
    cin >> s;
    int len = s.length();

    if (s == "*")
        return void(cout << "1\n");

    for (int i = 0; i < len - 1; i++)
    {
        if ((s[i] == '>' && s[i + 1] == '<') || (s[i] == '*' && s[i + 1] == '*'))
            return void(cout << "-1\n");

        if ((s[i] == '*' && s[i + 1] == '<') || (s[i] == '>' && s[i + 1] == '*'))
            return void(cout << "-1\n");
    }

    int cnt1 = 0, cnt2 = 0;
    for (int i = 0; i < len; i++)
    {
        if (s[i] == '<')
            cnt1++;
        else
        {
            if (s[i] == '*')
                cnt1++;

            break;
        }
    }
    for (int i = len - 1; i >= 0; i--)
    {
        if (s[i] == '>')
            cnt2++;
        else
        {
            if (s[i] == '*')
                cnt2++;

            break;
        }
    }

    int ans = max(cnt1, cnt2);
    cout << ans << "\n";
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