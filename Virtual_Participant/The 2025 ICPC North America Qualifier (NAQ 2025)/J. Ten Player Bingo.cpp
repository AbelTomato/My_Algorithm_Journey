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

int a;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 1; i <= 100; i++)
    {
        cin >> a;
        if (i == 100)
        {
            int ans = a % 10;
            if (ans == 0)
                cout << 10;
            else
                cout << ans;
        }
    }

    return 0;
}