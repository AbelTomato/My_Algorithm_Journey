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
const int maxn = 20;
int d[maxn];
int a, b, c;

bool valid(int a, int b, int c, int tar)
{
    for (int i = 0; i <= 3; i++)
    {
        for (int j = 0; j <= 3; j++)
        {
            for (int k = 0; k <= 3; k++)
            {
                if (i + j + k != 3)
                    continue;

                if (i * a + j * b + k * c == tar)
                {
                    // debug(tar);
                    // debug(i);
                    // debug(j);
                    // debug(k);
                    return true;
                }
            }
        }
    }

    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> d[i];
    a = d[1] / 3, c = d[n] / 3;

    for (int i = 2; i < n; i++)
    {
        if (d[i] % 3 == 0)
        {
            b = d[i] / 3;
            bool flag = true;

            for (int j = 2; j < n; j++)
            {
                if (!valid(a, b, c, d[j]))
                {
                    flag = false;
                    break;
                }
            }

            if (flag)
                break;
        }
    }

    cout << a << " " << b << " " << c;

    return 0;
}