#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
const int maxn=2e5+10;
int a[maxn];
int pre_max[maxn];

void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		pre_max[i]=max(pre_max[i-1],a[i]);
	}
	
	for(int i=2;i<=n;i+=2)
	{
		a[i]=pre_max[i];
	}
	
//	for(int i=1;i<=n;i++)
//	{
//		cout<<a[i]<<" ";
//	}
//	cout<<"\n";
	
	ll ans=0;
	for(int i=1;i<=n;i+=2)
	{
		if(i==1)
		{
			if(a[1]==a[2])
			{
				a[1]--;
				ans++;
			}
		}
		else if(i==n)
		{
			int diff=a[n]-a[n-1];
			if(diff>=0)
			{
				a[n]-=diff-1;
				ans+=diff+1;
			}
		}
		else
		{
			int diff=max(a[i]-a[i-1],a[i]-a[i+1]);
			if(diff>=0)
			{
				a[i]-=diff-1;
				ans+=diff+1;
			}
		}
	}
	
	cout<<ans<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
