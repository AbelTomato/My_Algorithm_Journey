#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int t;
int n, k, x;
const int maxn = 2e5 + 10;
ll a[maxn];

bool check(ll limit)
{
    int cnt = 0;

    if(a[1]>=limit)
        cnt += a[1] - limit+1;

    for (int i = 2; i <= n;i++)
    {
        ll left_idx = a[i - 1] + limit;
        ll right_idx = a[i] - limit;
        if(left_idx<=right_idx)
            cnt += right_idx - left_idx + 1;

        if(cnt>=k)
            return true;
    }

    if(x-limit>=a[n])
        cnt+=x-limit-a[n]+1;

    if(cnt>=k)
        return true;
    else
        return false;
}

ll binary(ll left,ll right)
{
    ll mid, ans;
    while(left<=right)
    {
        mid = ((left + right) >> 1);
        if(check(mid))
        {
            ans = mid;
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    return ans;
}

void solve()
{
    map<int, bool> flag;
    cin >> n >> k >> x;
    for (int i = 1; i <= n;i++)
        cin >> a[i];

    sort(a + 1, a + n + 1);
    ll res = binary(0, x);

    // debug(res);

    vector<int> indices;
    ll pos = 0;
    int cnt = 0;
    while(a[1]-pos>=res&&(int)indices.size()<k)
    {
        flag[pos] = true;
        indices.push_back(pos++);
    }
        

    for (int i = 2; i <= n;i++)
    {
        ll left_idx = a[i - 1] + res;
        ll right_idx = a[i] - res;
        while(left_idx<=right_idx&&(int)indices.size()<k)
        {
            if(!flag[left_idx])
            {
                flag[left_idx] = true;
                indices.push_back(left_idx);
            }
            left_idx++;
        }
    }

    pos = a[n] + res;
    while(pos<=x&&(int)indices.size()<k)
    {
        if(!flag[pos])
        {
            flag[pos] = true;
            indices.push_back(pos);
        }
        pos++;
    }

    for(auto pos:indices)
        cout << pos << " ";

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