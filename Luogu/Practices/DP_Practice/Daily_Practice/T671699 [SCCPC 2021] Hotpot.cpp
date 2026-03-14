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
const int maxn=1e5+10;
int a[maxn];
int cnt[maxn];
int ans[maxn];
int order[maxn];
int n,k,m;

void solve()
{
	cin>>n>>k>>m;
	for(int i=0;i<n;i++)
	{
		order[i]=0;
	}
	for(int i=1;i<=k;i++)
	{
		cnt[i]=0;
	}
	
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
		order[i]=++cnt[a[i]];
	}
	
	int num=m/n;
	int res=m%n;
	for(int i=0;i<n;i++)
	{
		if(cnt[a[i]]%2==0)
		{
			if(order[i]%2==0)
			{
				ans[i]=num;
				if(res&&i<=res-1)
				{
					ans[i]++;
				}
			}
			else
			{
				ans[i]=0;
			}
		}
		else
		{
			if(num%2==0)
			{
				ans[i]=num/2;
				if(order[i]%2==0&&res&&i<=res-1)
				{
					ans[i]++;
				}
			}
			else
			{
				ans[i]=num/2;
				if(order[i]%2==0)
				{
					ans[i]++;
				}
				else if(order[i]%2==1&&res&&i<=res-1)
				{
					ans[i]++;
				}
			}
		}
	}
	
	for(int i=0;i<n;i++)
	{
		cout<<ans[i];
		if(i!=n-1)
		{
			cout<<" ";
		}
	}
	cout<<"\n";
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
