#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,k;
const int maxn=2010;
bool flag[maxn];
const ll mod=998244353;
ll ans;

void dfs(int idx,ll sum1,ll sum2)
{
	if(idx==2*n+1)
	{
		if((sum1+sum2)%k==0)
		{
//			cout<<sum1<<" "<<sum2<<endl;
			ans=(ans+1)%mod;
		}
		
		return;
	}
	
	if(idx<=n)
	{
		for(int i=1;i<=2*n;i++)
		{
			if(!flag[i])
			{
				flag[i]=1;
				dfs(idx+1,sum1*i,sum2);
				flag[i]=0;
			}
		}
	}
	else
	{
		for(int i=1;i<=2*n;i++)
		{
			if(!flag[i])
			{
				flag[i]=1;
				dfs(idx+1,sum1,sum2*i);
				flag[i]=0;
			}
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>k;
	dfs(1,1,1);
	
	cout<<ans;
	
	return 0;
}
