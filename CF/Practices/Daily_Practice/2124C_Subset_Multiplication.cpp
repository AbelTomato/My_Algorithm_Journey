#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
#include<set>
#include<map>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int t;
int n;
const int maxn = 6e5 + 10;
ll b[maxn];

ll gcd(ll x,ll y)
{
    if(x<y)
        swap(x, y);

    while(1)
    {
        ll mod = x % y;
        if(mod==0)
            return y;

        x = y;
        y = mod;
    }
}

ll lcm(ll x,ll y)
{
    return x / gcd(x, y) * y;
}

void solve()
{
    cin>>n;
    for (int i = 1; i <= n;i++)
        cin >> b[i];

    ll x = 1;
    for (int i = 1; i < n;i++)
    {
        if(b[i+1]%b[i]!=0)
        {
            ll g = gcd(b[i], b[i + 1]);
            ll tar = b[i] / g;
            x = lcm(x, tar);
        }
    }

    cout << x << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin>>t;
    while(t--)
        solve();

    return 0;
}