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

string s;
const int maxn = 150;
struct str
{
    int cnt;
    int id;
} total[maxn];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while (cin >> s)
    {
        for (int i = 0; i < maxn; i++)
            total[i].cnt = 0;
        for (char c : s)
        {
            total[c].cnt++;
            total[c].id = c;
        }

        sort(total, total + 130, [](auto &a, auto &b)
             {
        if(a.cnt != b.cnt)
            return a.cnt > b.cnt;
        return a.id > b.id; });

        int i = 0;
        while (i < 130 && total[i].cnt > 0)
        {
            cout << (char)total[i].id << ":" << total[i].cnt << " ";
            i++;
        }

        cout << "\n";
    }

    return 0;
}