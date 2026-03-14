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

void solve()
{
    cin >> s;
    int len = s.length();

    for (int i = 0; i < len; i++)
    {
        if (i == 0 && s[i] >= '0' && s[i] <= '9')
            return void(cout << "Bad\n");
        if (!(s[i] >= '0' && s[i] <= '9') && !(s[i] >= 'a' && s[i] <= 'z') && !(s[i] >= 'A' && s[i] <= 'Z') && s[i] != '_')
            return void(cout << "Bad\n");
    }

    cout << "Great\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    while (n--)
        solve();

    return 0;
}