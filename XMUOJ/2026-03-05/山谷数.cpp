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

string n;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while (cin >> n)
    {
        bool high = false;
        int len = n.length();
        bool flag = true;

        for (int i = 0; i < len - 1; i++)
        {
            if (n[i + 1] > n[i])
                high = true;
            if (n[i + 1] < n[i] && high)
            {
                flag = false;
                break;
            }
        }

        if (flag)
            cout << "Yes";
        else
            cout << "No";
        cout << "\n";
    }

    return 0;
}