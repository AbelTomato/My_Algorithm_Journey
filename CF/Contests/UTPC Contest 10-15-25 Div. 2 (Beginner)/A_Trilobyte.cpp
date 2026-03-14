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

ll n;

ll quick_pow(ll a,ll b)
{
    ll res=1;
    while(b)
    {
        if(b&1)
            res *= a;
        a*=a;
        b >>= 1;
    }

    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin>>n;
    for (ll x = 0;;x++)
    {
        int bit=0;
        ll temp = x;
        while(temp)
        {
            bit++;
            temp /= 10;
        }

        ll val = n * quick_pow(10, bit) + x;
        if(val%8==0)
        {
            cout << x;
            break;
        }
    }
        return 0;
}