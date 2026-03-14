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

int n, m, k, x;
const int maxn = 1e5 + 10;
int have_chose[maxn];
bool flag[maxn];
int now_chose;
ll ans;
struct egg
{
    int s;
    ll w;
} eggs[maxn];

bool cmp(egg a,egg b)
{
    return a.w > b.w;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m >> k >> x;
    for (int i = 1; i <= n;i++)
        cin >> eggs[i].s;
    for (int i = 1; i <= n;i++)
        cin >> eggs[i].w;

    sort(eggs + 1, eggs + n + 1, cmp);
    for (int i = 1; i <= n;i++)
    {
        int s=eggs[i].s;
        ll w = eggs[i].w;
        if(!have_chose[s])
        {
            have_chose[s]++;
            ans += w;
            now_chose++;
            flag[i] = true;
        }
    }

    if(now_chose<k)
    {
        for (int i = 1; i <= n;i++)
        {
            int s = eggs[i].s;
            ll w = eggs[i].w;
            if(have_chose[s]<x&&!flag[i])
            {
                ans+=w;
                have_chose[s]++;
                flag[i] = true;
                now_chose++;

                if(now_chose==k)
                    break;
            }
        }
    }

    cout << ans;

    return 0;
}