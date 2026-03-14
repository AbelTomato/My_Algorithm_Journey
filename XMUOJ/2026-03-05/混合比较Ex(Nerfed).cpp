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

const int maxn = 110;
ll a[maxn];
string s;

ll calc(string s, ll p)
{
    ll res = 0;
    int len = s.length();

    for (int i = len - 1; i >= 0; i--)
        res += (s[i] - '0') * pow(p, len - i - 1);

    return res;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> s;
    int len = s.length();
    int prepos = 0, cnt = 0;

    for (int i = 0; i < len; i++)
    {
        if ((i == len - 1) || (s[i] == ','))
        {
            string t;

            if (i == len - 1)
                t = s.substr(prepos, i - prepos + 1);
            else if (s[i] == ',')
            {
                t = s.substr(prepos, i - prepos);
                prepos = i + 1;
            }

            ll num;
            int lent = t.length();

            if (t[0] != '0' || (t[0] == '0' && lent == 1))
                num = calc(t, 10);
            else if (t[1] >= '0' && t[1] <= '9')
                num = calc(t.substr(1, lent - 1), 8);
            else if (t[1] == 'b')
                num = calc(t.substr(2, len - 2), 2);
            else
            {
                num = 0;
                t = t.substr(2, len - 2);
                lent = t.length();

                for (int j = lent - 1; j >= 0; j--)
                {
                    if (t[j] >= '0' && t[j] <= '9')
                        num += (t[j] - '0') * pow(16, lent - j - 1);
                    else
                        num += (10 + t[j] - 'a') * pow(16, lent - j - 1);
                }
            }

            a[++cnt] = num;
        }
    }

    sort(a + 1, a + cnt + 1);

    for (int i = 1; i <= cnt; i++)
    {
        cout << a[i];
        if (i < cnt)
            cout << ",";
    }

    return 0;
}