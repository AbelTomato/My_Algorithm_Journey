#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
#include<set>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int t;
int n;
const int maxn = 1e5 + 10;
const int maxx = 1e6 + 10;
ll a[maxn];
int pri[maxx];
bool flag[maxx];
int len;

void sieve(int n)
{
    flag[0] = flag[1] = 1;
    for (int i = 2; i <= n;i++)
    {
        if(!flag[i])
            pri[++len]=i;
        for (int j = 1; i * pri[j] <= n && j <= i;j++)
        {
            flag[i * pri[j]] = true;
            if(i%pri[j]==0)
                break;
        }
    }
}

ll gcd(ll x,ll y)
{
    if(x<y)
        swap(x, y);

    while(1)
    {
        ll mod = x % y;
        if(mod==0)
            return y;

        x = y, y = mod;
    }
}

bool check(ll x)
{
    for (int i = 1; i <= n;i++)
    {
        if(gcd(a[i],x)==1)
            return true;
    }

    return false;
}

ll binary(ll left,ll right)
{
    ll mid,ans;

    while(left<=right)
    {
        mid = ((left + right) >> 1);

        debug(left);
        debug(right);

        if(check(mid))
        {
            ans = mid;
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }

    return ans;
}

void solve()
{
    cin>>n;
    bool exist_1 = false;
    for (int i = 1; i <= n;i++)
    {
        cin >> a[i];
        if(a[i]==1)
            exist_1 = true;
    }

    if(exist_1)
        return void(cout << "2\n");

    ll g = a[1];
    for (int i = 2; i <= n;i++)
        g = gcd(g, a[i]);

    if(g==1)
        cout << "2\n";
    else
    {
        for (int i = 1; i <= len;i++)
        {
            if(g%pri[i]!=0)
                return void(cout << pri[i] << "\n");
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve(1e6);
    cin>>t;
    while(t--)
        solve();

    return 0;
}
