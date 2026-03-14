#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

ll n, m, p;
const int maxn = 1e6 + 10;
int a[maxn];
bool is_ub, is_re;
int t;

void solve()
{
    is_ub = is_re = false;
    cin >> n >> m >> p;
    int x, y, val;
    for (int i = 0; i < n*m;i++)
    {
        a[i] = 0;
    }

    while (p--)
    {
        cin >> x >> y >> val;
        ll final_idx = m * x + y;

        if (x < 0 || x >= n || y < 0 || y >= m)
            is_ub = true;
        if (final_idx < 0 || final_idx >= n * m)
        {
            is_re = true;
            continue;
        }

        a[final_idx] = val;
    }

    if(is_re)
        return void(cout << "Runtime error\n");

    for (int i = 0; i < n;i++)
    {
        for (int j = 0; j < m;j++)
        {
            cout << a[i * m + j];
            if(j<m-1)
                cout << " ";
        }
        cout << "\n";
    }

    if(is_ub)
        cout << "Undefined Behaviour\n";
    else
        cout << "Accepted\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while(t--)
        solve();

    return 0;
}