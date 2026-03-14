#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n,k;
const int maxn=2e5+10;
int a[maxn];
int cnt[maxn];

void solve()
{
	cin>>n>>k;
	for(int i=0;i<=n;i++)
	{
		cnt[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		cnt[a[i]]++;
	}
	
	int num=min(k,(k%2)+2);
	for(int i=1;i<=num;i++)
	{
		int m=-1;
		int temp[maxn];
		for(int j=0;j<=n;j++)
		{
			temp[j]=cnt[j];
			if(cnt[j]==0&&m==-1)
			{
				m=j;
			}
		}
		
		for(int j=1;j<=n;j++)
		{
			if(cnt[a[j]]==1)
			{
				if(a[j]<m)
				{
					a[j]=a[j];
				}
				else
				{
					temp[a[j]]--;
					a[j]=m;
					temp[m]++;
				}
			}
			else
			{
				temp[a[j]]--;
				a[j]=m;
				temp[m]++;
			}
		}
		
		for(int j=0;j<=n;j++)
		{
			cnt[j]=temp[j];
		}
	}
	
	ll ans=0;
	for(int i=1;i<=n;i++)
	{
		ans+=a[i];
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
