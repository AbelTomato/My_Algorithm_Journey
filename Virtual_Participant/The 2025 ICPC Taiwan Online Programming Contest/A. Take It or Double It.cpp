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

ll x, d;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> x >> d;
    cout << (2 * x > d ? "take it" : "double it");

    return 0;
}