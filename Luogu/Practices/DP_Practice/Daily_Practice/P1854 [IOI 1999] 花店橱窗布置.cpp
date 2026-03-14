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

int f,v;
const int maxn=110;
const int INF=INT_MIN;
int a[maxn][maxn];
int dp[maxn][maxn];
int pre[maxn][maxn];
int max_val=INF;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>f>>v;
	memset(dp,-0x3f,sizeof(dp));
	dp[0][0]=0;
	for(int i=1;i<=f;i++)
	{
		for(int j=1;j<=v;j++)
		{
			cin>>a[i][j];
		}
	}
	
	for(int i=1;i<=v;i++)
	{
		for(int j=1;j<=min(f,i);j++)
		{
			int val=a[j][i];
			
			if(j==1)
			{
				dp[i][j]=val;
				pre[i][j]=0;
				continue;
			}
			
			for(int k=j-1;k<i;k++)
			{
				if(dp[k][j-1]==-0x3f3f3f3f)
				{
					continue;
				}
				
				int now_val=dp[k][j-1]+val;
				if(dp[i][j]==-0x3f3f3f3f||now_val>dp[i][j])
				{
					dp[i][j]=now_val;
					pre[i][j]=k;
				}
			}
		}
	}
	
	int now_vase,now_flower=f;
	for(int i=1;i<=v;i++)
	{
		if(dp[i][f]>max_val)
		{
			max_val=dp[i][f];
			now_vase=i;
		}
	}
	
	vector <int> ans;
	while(now_flower)
	{
		ans.push_back(now_vase);
		now_vase=pre[now_vase][now_flower];
		now_flower--;
	}
	reverse(ans.begin(),ans.end());
	
	cout<<max_val<<endl;
	for(auto x:ans)
	{
		cout<<x<<" ";
	}
	
	return 0;
}
