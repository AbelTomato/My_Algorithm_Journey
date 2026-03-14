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
const int maxn = 2e5 + 10;
int a[maxn];

void solve()
{
    cin >> n;
    for (int i = 1; i <= n;i++)
        cin >> a[i];

    bool odd = false, even = false;
    for (int i = 1; i <= n;i++)
    {
        if(a[i]%2)
            odd = true;
        else
            even = true;
    }

    if(odd&&even)
    {
        sort(a+1,a+n+1);
    }
    for (int i = 1; i <= n;i++)
        cout << a[i] << " ";

    cout << "\n";
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while(t--)
        solve();
        
    return 0;
}