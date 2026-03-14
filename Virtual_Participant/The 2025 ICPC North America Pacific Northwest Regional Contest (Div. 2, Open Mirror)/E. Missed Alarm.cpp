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

string time1, time2;

int calc_time(string s)
{
    return ((s[0] - '0') * 10 + (s[1] - '0')) * 60 + (s[3] - '0') * 10 + (s[4] - '0');
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> time1 >> time2;
    int t1 = calc_time(time1);
    int t2 = calc_time(time2);

    // debug(t1);
    // debug(t2);

    cout << (t2 > t1 ? "YES" : "NO");

    return 0;
}