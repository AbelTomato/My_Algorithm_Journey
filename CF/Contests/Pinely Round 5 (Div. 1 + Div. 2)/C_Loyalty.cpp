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
ll x;
const int maxn = 1e5 + 10;
ll a[maxn];
bool flag[maxn];

void solve()
{
    cin >> n >> x;
    for (int i = 1; i <= n;i++)
        flag[i] = false;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);

    if(n==1)
    {
        if(a[1]>=x)
            return void(cout << a[1] << "\n"
                             << a[1] << "\n");
        else
            return void(cout << "0\n"
                             << a[1] << "\n");
    }

    ll ans = 0,s=0;
    int left = 1, right = n;
    vector<ll> ord;

    while(left<=right)
    {
        if(s+a[right]>=x)
        {
            ans += a[right];
            ord.emplace_back(a[right]);
            s = (s + a[right]) % x;
            right--;
            continue;
        }

        ll sum = s + a[right];
        vector<ll> group;
        group.emplace_back(a[right]);
        right--;

        while(left<=right&&sum<x)
        {
            sum += a[left];
            group.emplace_back(a[left]);
            left++;
        }

        if(sum>=x)
        {
            for (int i = 1; i < (int)group.size();i++)
                ord.emplace_back(group[i]);
            ord.emplace_back(group[0]);
            ans += group[0];
            s = sum % x;
        }
        else
        {
            for(auto p:group)
                ord.emplace_back(p);
            break;
        }
    }

    cout << ans << "\n";
    for(auto pri:ord)
        cout << pri << " ";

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
