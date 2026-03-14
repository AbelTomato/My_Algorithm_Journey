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

int a, b;

int gcd(int a, int b)
{
    int mod = a % b;
    if (mod == 0)
        return b;

    return gcd(b, mod);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> a >> b;
    if (a < b)
        swap(a, b);

    cout << gcd(a, b);

    return 0;
}