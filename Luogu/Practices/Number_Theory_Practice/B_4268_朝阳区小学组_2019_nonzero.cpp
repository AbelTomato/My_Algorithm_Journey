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
int cnt1, cnt2;
vector<int> num;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        int temp = i;
        while (temp % 10 == 0)
            temp /= 10;
        while (temp % 2 == 0)
        {
            cnt1++;
            temp /= 2;
        }
        while (temp % 5 == 0)
        {
            cnt2++;
            temp /= 5;
        }

        num.push_back(temp);
    }

    if (cnt1 > cnt2)
    {
        cnt1 -= cnt2;
        for (int i = 1; i <= cnt1; i++)
            num.push_back(2);
    }
    else
    {
        cnt2 -= cnt1;
        for (int i = 1; i <= cnt2; i++)
            num.push_back(5);
    }

    int ans = num[0];
    for (int i = 1; i < (int)num.size(); i++)
        ans = (ans * num[i]) % 10;

    cout << ans;

    return 0;
}