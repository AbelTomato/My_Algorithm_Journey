#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

map<char, char> mp;
string c, s;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> c;
    cin.ignore();
    getline(cin, s);
    int lenc = c.length(), lens = s.length();

    for (int i = 0; i < lenc; i++)
        mp[c[i]] = char('A' + i);

    bool in_blank = false;
    for (int i = 0; i < lens; i++)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            if (in_blank)
            {
                cout << " ";
                in_blank = false;
            }
            cout << mp[s[i]];
        }
        else
            in_blank = true;
    }

    return 0;
}