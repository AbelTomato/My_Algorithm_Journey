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

int n;
const ll mod = 1e9 + 7;
string s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    cin >> s;
    vector<ll> pos;
    for (int i = 0; i < n;i++)
    {
        if(s[i]=='1')
            pos.emplace_back(i + 1);
    }

    vector<ll> diff;
    for (int i = 1; i < (int)pos.size();i++)
        diff.emplace_back(pos[i] - pos[i - 1]);

    ll k = diff.size();
    ll ans = 0;
    for (int i = 0; i < k;i++)
    {
        ans = (ans + (i + 1) * (k - i) * diff[i]) % mod;
    }

    cout << ans;
    
    return 0;
}