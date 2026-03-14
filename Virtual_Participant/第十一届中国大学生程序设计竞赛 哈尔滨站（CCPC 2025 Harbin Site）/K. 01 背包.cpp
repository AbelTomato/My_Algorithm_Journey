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

int max_w;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> max_w;
    cout << max_w << "\n";
    for (int i = 1; i <= max_w; i++)
        cout << i << " ";
    cout << "\n";
    for (int i = 1; i <= max_w; i++)
        cout << (i == 1 ? max_w : (i - 1) * (max_w + 1)) << " ";

    return 0;
}