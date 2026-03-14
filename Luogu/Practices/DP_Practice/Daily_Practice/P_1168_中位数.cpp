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

int n;
int a;
priority_queue<int, vector<int>, greater<int>> s;
priority_queue<int, vector<int>, less<int>> b;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a;

        if (!b.empty() && a < b.top())
        {
            b.push(a);
            int tar_size = i / 2 + 1;
            while (b.size() > tar_size)
            {
                s.push(b.top());
                b.pop();
            }
        }
        else
        {
            s.push(a);
            int tar_size = i / 2 + 1;

            while (b.size() < tar_size)
            {
                b.push(s.top());
                s.pop();
            }
        }

        if (i % 2)
            cout << b.top() << "\n";
    }

    return 0;
}