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
ll n;

void solve()
{
    cin >> n;
    vector<int> digit;
    int temp = n;

    while (temp)
    {
        digit.push_back(temp & 1);
        temp >>= 1;
    }

    reverse(digit.begin(), digit.end());
    int pos = -1;
    for (int i = 1; i < (int)digit.size(); i++)
    {
        if (digit[i] == 1)
        {
            pos = i;
            break;
        }
    }

    if (pos == -1)
        return void(cout << n << "\n");

    ll p = 1;
    ll a = 0;
    for (int i = (int)digit.size() - 1; i >= 0; i--)
    {
        if (i >= pos)
            a += (digit[i] ^ 1) * p;
        else
            a += digit[i] * p;

        p <<= 1;
    }

    ll b = a ^ n;
    cout << a + b << "\n";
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