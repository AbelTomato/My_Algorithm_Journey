#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
const int maxn=200010;
const int mod=1e9+7;
ll a[maxn];
ll ans;
ll maxx;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		ans+=a[i];
		maxx=max(maxx,a[i]);
	}
	
	if(maxx<=1)
	{
		for(int i=1;i<=n;i++)
		{
			if(i==1)
			{
				if(a[i]==1&&a[i+1]==0)
				{
					ans++;
				}
			}
			else if(i==n)
			{
				if(a[i]==1&&a[i-1]==0)
				{
					ans++;
				}
			}
			else
			{
				if(a[i]==1)
				{
					if(a[i-1]==0)
					{
						ans++;
					}
					if(a[i+1]==0)
					{
						ans++;
					}
				}
			}
		}
	}
	cout<<ans%mod;
	return 0;
}
