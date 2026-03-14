#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n,k;
const int maxn=2e5+10;
const ll INF=LLONG_MAX;
ll a[maxn],b[maxn];

bool cmp(pair <ll,ll> x,pair <ll,ll> y)
{
	return x.first<y.first;
}

void solve()
{
	cin>>n>>k;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>b[i];
	
	ll ans=0;
	for(int i=1;i<=n;i++)
		ans+=abs(a[i]-b[i]);
	
	vector <pair<ll,ll>> interval;
	for(int i=1;i<=n;i++)
		interval.push_back({min(a[i],b[i]),max(a[i],b[i])});
	sort(interval.begin(),interval.end(),cmp);
	
	for(int i=1;i<n;i++)
	{
		if(interval[i].first<=interval[i-1].second)
			return void(cout<<ans<<"\n");
	}
	
	ll diff=INF;
	for(int i=1;i<n;i++)
		diff=min(diff,interval[i].first-interval[i-1].second);
	cout<<ans+2*diff<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
		solve();
	
	return 0;
}
