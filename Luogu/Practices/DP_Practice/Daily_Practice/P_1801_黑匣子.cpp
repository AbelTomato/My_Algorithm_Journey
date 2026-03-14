#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n, m;
const int maxn = 2e5 + 10;
int a[maxn], u[maxn];
priority_queue<int, vector<int>, greater<int>> s;
priority_queue<int, vector<int>, less<int>> b;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> m >> n;
    for (int i = 1; i <= m; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> u[i];

    int idx_get = 1, idx_add = 1, i = 0;
    for (int j = 1; j <= n; j++)
    {
        while (idx_add <= u[j])
        {
            int x = a[idx_add++];
            if ((int)b.size() < i)
                b.push(x);
            else
            {
                if (!b.empty() && x < b.top())
                {
                    b.push(x);
                    s.push(b.top());
                    b.pop();
                }
                else
                    s.push(x);
            }
        }

        i++;
        if ((int)b.size() < i)
        {
            b.push(s.top());
            s.pop();
        }

        cout << b.top() << "\n";
    }

    return 0;
}