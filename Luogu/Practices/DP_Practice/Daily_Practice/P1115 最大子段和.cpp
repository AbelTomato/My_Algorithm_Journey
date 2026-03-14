#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
const int maxn=2e5+10;
ll a[maxn];
ll sum[maxn];
ll ans;
ll minn;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	
	ans=sum[1];
	minn=sum[1];
	
	for(int i=2;i<=n;i++)
	{
		ans=max(ans,max(sum[i],sum[i]-minn));
		minn=min(minn,sum[i]);
	}
	
	cout<<ans;
	return 0;
}
