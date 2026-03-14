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

int t;
int n;
const int maxn=1e5+10;
ll p[maxn],s[maxn];
ll ans[maxn];

ll gcd(ll x,ll y)
{
    if(x<y)
        swap(x, y);
    
    while(1)
    {
        int mod = x % y;
        if(!mod)
            return y;

        x = y, y = mod;
    }
}

void solve()
{
    cin>>n;
    for (int i = 1; i <= n;i++)
        cin >> p[i];
    for (int i = 1; i <= n;i++)
        cin >> s[i];

    for (int i = 1; i <= n;i++)
        ans[i] = p[i] * s[i] / gcd(p[i], s[i]);

    bool flag=true;
    if(ans[1]!=p[1])
        flag=false;
    if(ans[n]!=s[n])
        flag=false;

    for (int i = 2; i <= n;i++)
    {
        if(gcd(p[i-1],ans[i])!=p[i])
            flag = false;
    }
    for (int i = 1; i < n;i++)
    {
        if(gcd(s[i+1],ans[i])!=s[i])
        {
            flag = false;
        }
    }

    cout << (flag ? "YES" : "NO") << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while(t--)
        solve();

    return 0;
}