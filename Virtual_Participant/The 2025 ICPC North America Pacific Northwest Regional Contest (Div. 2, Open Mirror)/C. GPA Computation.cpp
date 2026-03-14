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
double sum, add;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> s;
        char grade = s[0], cls = s[1];

        sum += 'E' - grade;
        if (grade == 'A' || grade == 'B' || grade == 'C')
        {
            if (cls == '1')
                add += 0.05;
            else if (cls == '2')
                add += 0.025;
        }
    }

    cout << fixed << setprecision(7) << sum * 1.0 / n + add;

    return 0;
}