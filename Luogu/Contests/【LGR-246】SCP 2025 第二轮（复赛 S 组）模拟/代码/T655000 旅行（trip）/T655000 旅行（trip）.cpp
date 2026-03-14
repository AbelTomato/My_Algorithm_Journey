#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
const int maxn=1e6+10;
ll a[maxn];
ll sum[maxn];

void solve()
{
	cin>>n;
	map <ll,int> cnt;
	map <ll,int> pre_cnt;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		cnt[sum[i]]++;
	}
	
	cnt[0]++;
	
	int ans=0;
	for(int i=0;i<n;i++)
	{
		ll val=sum[i];
		pre_cnt[val]++;
		ans=max(ans,cnt[val]-pre_cnt[val]);
	}
	
	cout<<ans<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
//	freopen("trip5.in","r",stdin);
//	freopen("trip5.out","w",stdout);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
