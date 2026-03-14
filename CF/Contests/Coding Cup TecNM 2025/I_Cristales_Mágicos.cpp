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

int n, k;
const int maxn = 1e6 + 10;
map<string, int> mp;
int cnt;
vector<pair<ll,int>> a[maxn];
string name;
ll val;
vector<pair<ll,int>> b;

bool cmp(pair<ll,int> x,pair<ll,int> y)
{
    if(x.first!=y.first)
    {
        return x.first > y.first;
    }
    else
    {
        return x.second < y.second;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;
    for (int i = 1; i <= n;i++)
    {
        cin >> name >> val;
        if(!mp[name])
        {
            cnt++;
            mp[name] = cnt;
            a[cnt].push_back({val,i});
        }
        else
        {
            a[mp[name]].push_back({val,i});
        }
    }

    if(cnt<k)
    {
        cout << "IMPOSIBLE";
    }
    else
    {
        for (int i = 1; i <= cnt;i++)
        {
            ll max_val = 0;
            int max_id;
            for(auto [val,id]:a[i])
            {
                if(val>max_val)
                {
                    max_val = val;
                    max_id = id;
                }
            }

            b.push_back({max_val,max_id});
        }

        sort(b.begin(), b.end(), cmp);

        ll ans = 0;
        vector<int> ord;
        for (int i = 0; i < k;i++)
        {
            ans += b[i].first;
            ord.push_back(b[i].second);
        }

        sort(ord.begin(), ord.end());

        cout << ans << "\n";
        for(auto x:ord)
            cout << x << " ";
    }
        return 0;
}