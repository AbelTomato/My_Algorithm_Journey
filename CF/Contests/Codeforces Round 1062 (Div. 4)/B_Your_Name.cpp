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

int q;
int n;
string s, t;

void solve()
{
    cin >> n >> s >> t;
    sort(s.begin(), s.end());
    sort(t.begin(), t.end());

    if(s==t)
        return void(cout << "YES\n");
    cout << "NO\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> q;
    while(q--)
        solve();
        
    return 0;
}