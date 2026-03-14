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
int n,m,k;
const int maxn=2e5+10;
const int maxk=12;
vector <int> edge[maxn];
string s;

void add_edge(int u,int v)
{
	edge[u].push_back(v);
}

void solve()
{
	cin>>n>>m>>k;
	cin>>s;
	for(int i=1;i<=n;i++)
	{
		edge[i].clear();
	}
	for(int i=1;i<=m;i++)
	{
		int u,v;
		cin>>u>>v;
		add_edge(u,v);
	}
	
	bool dp[maxn][maxk<<1];
	for(int u=1;u<=n;u++)
	{
		dp[u][k<<1]=(s[u-1]=='A');
	}
	
	for(int i=(k<<1)-1;i>=0;i--)
	{
		for(int u=1;u<=n;u++)
		{
			if(i%2==0)
			{
				bool flag=false;
				for(int v:edge[u])
				{
					if(dp[v][i+1])
					{
						flag=true;
					}
				}
				
				dp[u][i]=flag;
			}
			else
			{
				bool flag=true;
				for(int v:edge[u])
				{
					if(!dp[v][i+1])
					{
						flag=false;
					}
				}
				
				dp[u][i]=flag;
			}
		}
	}
	
	if(dp[1][0])
	{
		cout<<"Alice\n";
	}
	else
	{
		cout<<"Bob\n";
	}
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
