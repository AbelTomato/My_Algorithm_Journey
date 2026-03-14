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
int n;
const int maxn = 3e5 + 10;
int v[maxn];
int a;

void solve()
{
    cin >> n >> a;
    for (int i = 1; i <= n; i++)
        cin >> v[i];

    sort(v + 1, v + n + 1);

    if (a < v[1])
        cout << a + 1 << "\n";
    else if (a >= v[n])
        cout << a - 1 << "\n";
    else
    {
        for (int i = 1; i < n; i++)
        {
            if (a >= v[i] && a <= v[i + 1])
            {
                if (a != v[i] && a != v[i + 1])
                {
                    if (i <= n / 2)
                        return void(cout << a + 1 << "\n");
                    else
                        return void(cout << a - 1 << "\n");
                }
                else
                {
                    int cnt1 = 0, cnt2 = 0;
                    int j = i;
                    while (j - 1 >= 1 && v[j - 1] == v[j])
                    {
                        j--;
                        cnt1++;
                    }

                    j = i + 1;
                    while (j + 1 <= n && v[j + 1] == v[j])
                    {
                        j++;
                        cnt2++;
                    }

                    if (a == v[i] && a == v[i + 1])
                    {
                        int rem1 = i - cnt1 - 1;
                        int rem2 = n - i - cnt2 - 1;

                        if (rem1 > rem2)
                            return void(cout << a - 1 << "\n");
                        else
                            return void(cout << a + 1 << "\n");
                    }
                    else if (a == v[i])
                    {
                        int rem1 = i - cnt1 - 1;
                        int rem2 = n - i;

                        if (rem1 > rem2)
                            return void(cout << a - 1 << "\n");
                        else
                            return void(cout << a + 1 << "\n");
                    }
                    else if (a == v[i + 1])
                    {
                        int rem1 = i;
                        int rem2 = n - i - cnt2 - 1;

                        if (rem1 > rem2)
                            return void(cout << a - 1 << "\n");
                        else
                            return void(cout << a + 1 << "\n");
                    }
                }
            }
        }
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