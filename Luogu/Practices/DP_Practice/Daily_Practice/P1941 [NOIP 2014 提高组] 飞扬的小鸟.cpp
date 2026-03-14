#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<deque>
#include<climits>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m,k;
const int maxn=1e4+10;
const int maxm=1e3+10;
const int INF=INT_MAX;
int l[maxn],h[maxn];
int dp[maxn][maxm];
int max_reach=0;
int x[maxn],y[maxn];
bool flag[maxn];
int cnt=0;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m>>k;
	for(int i=0;i<=n;i++)
	{
		l[i]=0;
		h[i]=m+1;
	}
	for(int i=0;i<n;i++)
	{
		cin>>x[i]>>y[i];
	}
	
	int p;
	for(int i=1;i<=k;i++)
	{
		cin>>p;
		cin>>l[p]>>h[p];
		flag[p]=1;
	}
	
	vector <int> dp_pre(m+10,INF),dp_cur(m+10,INF);
	for(int i=0;i<=m;i++)
	{
		dp_pre[i]=0;
	}
	
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			dp_cur[j]=INF;
		}
		
		int rise_dis=x[i-1],fall_dis=y[i-1];
		
		if(flag[i])
		{
			cnt++;
		}
		
		int pre_low=l[i-1],pre_high=h[i-1];
		int cur_low=l[i],cur_high=h[i];
		
		for(int j=cur_low+1;j<cur_high;j++)			//从上一列下降转移得到当前列的解
		{
			int pre_h=j+fall_dis;
			if(pre_h<=m&&pre_h>0)
			{
				if(dp_pre[pre_h]!=INF)
				{
					max_reach=cnt;
					dp_cur[j]=min(dp_cur[j],dp_pre[pre_h]);
				}
			}
		}
		
		for(int r=1;r<=rise_dis;r++)
		{
			deque <pair<int,int>> q;
			int p=0;
			int min_dp_pre=INF;
			
			for(int pos=r;pos<=m;pos+=rise_dis,p++)
			{
				if(!q.empty())
				{
					int best_val=q.front().second;
					int cand=p+best_val;
					
					if(pos>cur_low&&pos<cur_high)
					{
						max_reach=cnt;
						dp_cur[pos]=min(dp_cur[pos],cand);
					}
				}
				
				if(pos>pre_low&&pos<pre_high&&dp_pre[pos]!=INF)
				{
					if(pos+rise_dis>=m)
					{
						min_dp_pre=min(min_dp_pre,dp_pre[pos]);
					}
					
					int val=dp_pre[pos]-p;
					
					while(!q.empty()&&q.back().second>=val)
					{
						q.pop_back();
					}
					
					q.emplace_back(p,val);
				}
			}
			
			int top_allowed=cur_high-1;
			if(top_allowed==m)
			{
				if(min_dp_pre<INF||!q.empty())
				{
					if(m>=r)
					{
						int diff=m-r;
						int q_idx=diff/rise_dis;
						if(diff%rise_dis!=0)
						{
							q_idx++;
						}
						
						int cand_a=INF;
						if(min_dp_pre<INF)
						{
							cand_a=min_dp_pre+1;
						}
						
						int cand_b=INF;
						if(!q.empty()&&q.front().first<=q_idx-1)
						{
							cand_b=q_idx+q.front().second;
						}
						
						int best=min(cand_a,cand_b);
						dp_cur[m]=min(dp_cur[m],best);
					}
				}
			}
		}
		
		dp_pre.swap(dp_cur);
		
		bool dead=true;
		for(int j=cur_low+1;j<cur_high;j++)
		{
			if(dp_pre[j]!=INF)
			{
				dead=false;
				break;
			}
		}
		
		if(dead)
		{
			cout<<0<<endl;
			cout<<max_reach;
			return 0;
		}
		
		if(i==n)
		{
			int ans=INF;
			
			for(int j=cur_low+1;j<cur_high;j++)
			{
				if(dp_pre[j]!=-1)
				{
					ans=min(ans,dp_pre[j]);
				}
			}
			
			if(ans==INF)
			{
				cout<<0<<endl;
				cout<<max_reach;
			}
			else
			{
				cout<<1<<endl;
				cout<<ans;
			}
		}
	}
	
//	cin>>n>>m>>k;
//	for(int i=0;i<=n;i++)
//	{
//		l[i]=0;
//		h[i]=m+1;
//	}
//	memset(dp,-1,sizeof(dp));
//	
//	for(int i=0;i<n;i++)
//	{
//		cin>>x[i]>>y[i];
//	}
//	
//	int p;
//	for(int i=1;i<=k;i++)
//	{
//		cin>>p;
//		cin>>l[p]>>h[p];
//		flag[p]=1;
//	}
//	
//	for(int i=0;i<=m;i++)
//	{
//		dp[0][i]=0;
//	}
//	
//	for(int i=1;i<=n;i++)
//	{
//		if(flag[i])
//		{
//			cnt++;
//		}
//		
//		int rise_dis=x[i-1],fall_dis=y[i-1];
//		
//		for(int j=l[i]+1;j<h[i];j++)
//		{
//			int pre_h=j+fall_dis;
//			
//			if(dp[i-1][pre_h]!=-1)
//			{
//				if(dp[i][j]==-1)
//				{
//					max_reach=cnt;
//					dp[i][j]=dp[i-1][pre_h];
//				}
//				else
//				{
//					dp[i][j]=min(dp[i][j],dp[i-1][pre_h]);
//				}
//			}
//		}
//		
//		for(int r=1;r<=rise_dis;r++)
//		{
//			deque <pair<int,int>> q;
//			int p=0;
//			for(int pos=1;pos<=m;pos+=rise_dis,p++)
//			{
//				if(!q.empty())
//				{
//					int best_val=q.front().second;
//					int cand=p+best_val;
//					
//					if(pos>l[i]&&pos<h[i])
//					{
//						if(dp[i][])
//					}
//				}
//			}
//		}
//	}
	
//	for(int i=1;i<=n;i++)			//O(nm^2)
//	{
//		if(flag[i])
//		{
//			cnt++;
//			
//			for(int j=l[i]+1;j<h[i];j++)
//			{
//				int val1=x[i-1],val2=y[i-1];
//				if(j+val2<=m)
//				{
//					if(dp[i-1][j+val2]!=-1)
//					{
//						max_reach=cnt;
//						dp[i][j]=dp[i-1][j+val2];
//					}
//				}
//				
//				int num=1;
//				while(j-num*val1>l[i-1])
//				{
//					int pre_h=j-num*val1;
//					if(dp[i-1][pre_h]!=-1)
//					{
//						max_reach=cnt;
//						if(dp[i][j]==-1)
//						{
//							dp[i][j]=dp[i-1][pre_h]+num;
//						}
//						else
//						{
//							dp[i][j]=min(dp[i][j],dp[i-1][pre_h]+num);
//						}
//					}
//					
//					num++;
//				}
//				
//				if(i==n)
//				{
//					if(dp[i][j]!=-1)
//					{
//						ans=min(ans,dp[i][j]);
//					}
//				}
//			}
//		}
//		else
//		{
//			for(int j=1;j<=m;j++)
//			{
//				int val=y[i-1];
//				if(j+val<=m)
//				{
//					if(dp[i-1][j+val]!=-1)
//					{
//						dp[i][j]=dp[i-1][j+val];
//					}
//				}
//				
//				if(i==n)
//				{
//					if(dp[i][j]!=-1)
//					{
//						ans=min(ans,dp[i][j]);
//					}
//				}
//			}
//			
//			int val=x[i-1];
//			for(int j=l[i-1]+1;j<h[i-1];j++)
//			{
////				cout<<i<<" "<<j<<endl;
//				if(dp[i-1][j]!=-1)
//				{
//					int num=1;
//					while(j+num*val<=m+val)
//					{
//						int next_h=min(m,j+num*val);
////						cout<<next_h<<endl;
//						if(dp[i][next_h]==-1)
//						{
//							dp[i][next_h]=dp[i-1][j]+num;
//						}
//						else
//						{
//							dp[i][next_h]=min(dp[i][next_h],dp[i-1][j]+num);
//						}
//						
//						num++;
//						
//						if(i==n)
//						{
//							if(dp[i][next_h]!=-1)
//							{
//								ans=min(ans,dp[i][next_h]);
//							}
//						}
//					}
//				}
//			}
//		}
//	}
	
//	if(ans!=1e9)
//	{
//		cout<<1<<endl;
//		cout<<ans;
//	}
//	else
//	{
//		cout<<0<<endl;
//		cout<<max_reach;
//	}
	
//	cout<<endl;
//	for(int i=0;i<=n;i++)
//	{
//		for(int j=0;j<=m+1;j++)
//		{
//			cout<<dp[i][j]<<" ";
//		}
//		cout<<endl;
//	}
	
	return 0;
}
