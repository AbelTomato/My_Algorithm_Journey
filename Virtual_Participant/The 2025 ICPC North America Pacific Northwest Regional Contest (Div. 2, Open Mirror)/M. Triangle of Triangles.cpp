#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int t;
int a1, b1, c1;
int a2, b2, c2;
int a3, b3, c3;

bool check(int a, int b, int c, int fa, int fb, int fc, int sa, int sb, int sc)
{
    set<int> s1, s2;
    s1.insert(fa);
    s1.insert(fb);
    s1.insert(fc);
    s2.insert(sa);
    s2.insert(sb);
    s2.insert(sc);

    for (int i = 5; i < a; i += 5)
    {
        int j = a - i, k = 180 - b - i, l = 180 - c - a + i;
        set<int> s3, s4;

        s3.insert(i);
        s3.insert(b);
        s3.insert(k);
        s4.insert(j);
        s4.insert(c);
        s4.insert(l);

        if ((s1 == s3 && s2 == s4) || (s1 == s4 && s2 == s3))
            return true;
    }

    for (int i = 5; i < b; i += 5)
    {
        int j = b - i, k = 180 - a - i, l = 180 - c - b + i;
        set<int> s3, s4;

        s3.insert(i);
        s3.insert(a);
        s3.insert(k);
        s4.insert(j);
        s4.insert(c);
        s4.insert(l);

        if ((s1 == s3 && s2 == s4) || (s1 == s4 && s2 == s3))
            return true;
    }

    for (int i = 5; i < c; i++)
    {
        int j = c - i, k = 180 - a - i, l = 180 - b - c + i;
        set<int> s3, s4;

        s3.insert(i);
        s3.insert(a);
        s3.insert(k);
        s4.insert(j);
        s4.insert(b);
        s4.insert(l);

        if ((s1 == s3 && s2 == s4) || (s1 == s4 && s2 == s3))
            return true;
    }

    return false;
}

void solve()
{
    cin >> a1 >> b1 >> c1;
    cin >> a2 >> b2 >> c2;
    cin >> a3 >> b3 >> c3;

    if (check(a1, b1, c1, a2, b2, c2, a2, b2, c2) || check(a1, b1, c1, a3, b3, c3, a3, b3, c3) || check(a1, b1, c1, a2, b2, c2, a3, b3, c3))
        cout << "YES\n";
    else
        cout << "NO\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
        solve();

    return 0;
}