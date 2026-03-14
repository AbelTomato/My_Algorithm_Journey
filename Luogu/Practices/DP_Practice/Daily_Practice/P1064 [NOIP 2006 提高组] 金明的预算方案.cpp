#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxm=70;
const int maxn=32010;
vector <int> edge[maxm];
int maj_cnt;
int ans;
struct str
{
	int v,p,q;
	int val;
}opt[maxm];
int dp[maxn];

void add_edge(int u,int v)
{
	edge[u].push_back(v);
}

bool cmp(str x,str y)
{
	return x.q<y.q;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>opt[i].v>>opt[i].p>>opt[i].q;
		opt[i].val=opt[i].v*opt[i].p;
		
		if(opt[i].q)
		{
			add_edge(opt[i].q,i);
		}
		else
		{
			maj_cnt++;
		}
	}
	
//	sort(opt+1,opt+m+1,cmp);
	
	for(int i=1;i<=m;i++)
	{
		if(!opt[i].q)
		{
			int siz=edge[i].size();
//			cout<<i<<" "<<siz<<endl;
			if(siz==1)
			{
				int opt1=edge[i][0];
				int v1=opt[i].v;
				int v2=opt[opt1].v;
				int val1=opt[i].val;
				int val2=opt[opt1].val;
				
				for(int j=n;j>=0;j--)
				{
					if(j>=v1)
					{
						dp[j]=max(dp[j],dp[j-v1]+val1);
					}
					if(j>=v1+v2)
					{
						dp[j]=max(dp[j],dp[j-v1-v2]+val1+val2);
					}
				}
			}
			else if(siz==2)
			{
				int opt1=edge[i][0];
				int opt2=edge[i][1];
				int v1=opt[i].v;
				int v2=opt[opt1].v;
				int v3=opt[opt2].v;
				int val1=opt[i].val;
				int val2=opt[opt1].val;
				int val3=opt[opt2].val;
				
				for(int j=n;j>=0;j--)
				{
					if(j>=v1)
					{
						dp[j]=max(dp[j],dp[j-v1]+val1);
					}
					if(j>=v1+v2)
					{
						dp[j]=max(dp[j],dp[j-v1-v2]+val1+val2);
					}
					if(j>=v1+v3)
					{
						dp[j]=max(dp[j],dp[j-v1-v3]+val1+val3);
					}
					if(j>=v1+v2+v3)
					{
						dp[j]=max(dp[j],dp[j-v1-v2-v3]+val1+val2+val3);
					}
				}
			}
			else
			{
				int v=opt[i].v;
				int val=opt[i].val;
				
				for(int j=n;j>=0;j--)
				{
					if(j>=v)
					{
						dp[j]=max(dp[j],dp[j-v]+val);
					}
				}
			}
		}
	}
	
	for(int i=0;i<=n;i++)
	{
		ans=max(ans,dp[i]);
	}
	
	cout<<ans;
	
	return 0;
}
