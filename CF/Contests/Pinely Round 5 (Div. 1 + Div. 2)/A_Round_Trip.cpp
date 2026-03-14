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
ll r0, x, d, n;
string s;

void solve()
{
    cin >> r0 >> x >> d >> n;
    cin >> s;

    int ans=0;
    ll min_r = r0, max_r = r0;
    for (int i = 0; i < n;i++)
    {
        if(s[i]=='2')
        {
            if(min_r<x)
            {
                ans++;
                min_r = max((ll)0, min_r - d);
                max_r = min(max_r + d, x + d - 1);
            }
        }
        else
        {
            ans++;
            min_r = max((ll)0, min_r - d);
            max_r - max_r + d;
        }
    }

    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin>>t;
    while(t--)
        solve();

    return 0;
}