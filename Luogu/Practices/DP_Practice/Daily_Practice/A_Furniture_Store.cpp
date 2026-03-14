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
const int maxn = 110;
int a[maxn];

void solve()
{
    cin >> n;
    for (int i = 1; i <= n;i++)
        cin >> a[i];

    int pre_min = a[1];
    vector<int> ans;

    for (int i = 2; i <= n;i++)
    {
        if(pre_min<a[i])
            ans.push_back(i);
        else
            pre_min = a[i];
    }

    cout << ans.size() << "\n";
    for(auto x:ans)
        cout << x << " ";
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