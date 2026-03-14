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
const int maxn=20;
const int INF=INT_MIN;
int a[maxn][maxn];
int dp[maxn][maxn];
string mem[maxn][maxn];
vector <string> ans;
int max_val=INF;

bool cmp(string x,string y)
{
	int x_num[maxn],y_num[maxn];
	stringstream s_x(x),s_y(y);
	
	for(int i=1;i<=n;i++)
	{
		int t;
		
		s_x>>t;
		x_num[i]=t;
		
		s_y>>t;
		y_num[i]=t;
	}
	
	for(int i=1;i<=n;i++)
	{
		if(x_num[i]!=y_num[i])
		{
			return x_num[i]<y_num[i];
		}
	}
	
	return true;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	memset(dp,-0x3f,sizeof(dp));
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			cin>>a[i][j];
		}
		
		a[i][0]=0;
	}
	
	mem[0][0]="";
	dp[0][0]=0;
	for(int i=0;i<=m;i++)
	{
		dp[1][i]=a[1][i];
		mem[1][i]=to_string(i);
	}
	for(int i=1;i<=n;i++)
	{
		dp[i][0]=0;
		mem[i][0]=mem[i-1][0]+" 0";
	}
	
	for(int i=2;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			for(int k=0;k<=j;k++)
			{
				if(dp[i-1][k]+a[i][j-k]>dp[i][j]||dp[i][j]==-0x3f3f3f3f)
				{
					dp[i][j]=dp[i-1][k]+a[i][j-k];
					mem[i][j]=mem[i-1][k]+" "+to_string(j-k);
				}
			}
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		if(dp[i][m]>max_val)
		{
			ans.clear();
			ans.push_back(mem[i][m]);
			max_val=dp[i][m];
		}
		else if(dp[i][m]==max_val)
		{
			ans.push_back(mem[i][m]);
		}
	}
	
	sort(ans.begin(),ans.end(),cmp);
	
//	for(int i=0;i<(int)ans.size();i++)
//	{
//		stringstream ss(ans[i]);
//		
//		for(int i=1;i<=n;i++)
//		{
//			int x;
//			ss>>x;
//			cout<<x<<" ";
//		}
//		
//		cout<<endl;
//	}
	
	cout<<max_val<<endl;
	stringstream ss(ans[0]);
	for(int i=1;i<=n;i++)
	{
		int x;
		ss>>x;
		
		cout<<i<<" "<<x<<endl;
	}
	
	return 0;
}
