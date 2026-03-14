#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=110;
const int maxm=15;
const int mod=10;
ll a[maxn];
ll dp_max[maxn][maxn][maxm];
ll dp_min[maxn][maxn][maxm];
ll ans_max=LLONG_MIN,ans_min=LLONG_MAX;
ll pre_fix[maxn];
ll sum[maxn][maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[n+i]=a[i];
	}
	
	for(int i=1;i<=(n<<1);i++)
	{
		pre_fix[i]=pre_fix[i-1]+a[i];
	}
	for(int i=1;i<=(n<<1);i++)
	{
		for(int j=i;j<=(n<<1);j++)
		{
			sum[i][j]=pre_fix[j]-pre_fix[i-1];
		}
	}
	
	for(int i=1;i<maxn;i++)
	{
		for(int j=1;j<maxn;j++)
		{
			for(int k=1;k<maxm;k++)
			{
				dp_min[i][j][k]=1e9;
			}
		}
	}
	for(int i=1;i<=(n<<1);i++)
	{
		for(int j=1;j<=(n<<1);j++)
		{
			ll val=((sum[i][j]%mod)+mod)%mod;
			dp_max[i][j][1]=dp_min[i][j][1]=val;
		}
	}
	
	for(int len=2;len<=n;len++)
	{
		for(int num=2;num<=m;num++)
		{
			if(num<=len)
			{
				for(int i=1;i+len-1<=(n<<1);i++)
				{
					int j=i+len-1;
					for(int k=i;k<j;k++)
					{
						for(int p=1;p<num;p++)
						{
							if(k-i+1>=p&&j-k+1>=num-p)
							{
								dp_max[i][j][num]=max(dp_max[i][j][num],
														dp_max[i][k][p]*dp_max[k+1][j][num-p]);
								dp_min[i][j][num]=min(dp_min[i][j][num],
														dp_min[i][k][p]*dp_min[k+1][j][num-p]);
							}
						}
					}
				}
			}
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		int j=i+n-1;
		ans_max=max(ans_max,dp_max[i][j][m]);
		ans_min=min(ans_min,dp_min[i][j][m]);
	}
	
	cout<<ans_min<<endl<<ans_max;
	
	return 0;
}
