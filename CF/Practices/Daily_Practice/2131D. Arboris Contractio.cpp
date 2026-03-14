#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n;
const int maxn=2e5+10;
const int INF=INT_MAX;
int cnt[maxn];
vector <int> edge[maxn];
int ans;

void add_edge(int u,int v)
{
	edge[u].push_back(v);
	edge[v].push_back(u);
}

void solve()
{
	cin>>n;
	ans=0;
	for(int i=1;i<=n;i++)
	{
		cnt[i]=0;
		edge[i].clear();
	}
	
	int u,v;
	for(int i=1;i<n;i++)
	{
		cin>>u>>v;
		add_edge(u,v);
		cnt[u]++;
		cnt[v]++;
	}
	
	int ans=INF;
	int degree_1=0;
	for(int i=1;i<=n;i++)
	{
		if(cnt[i]==1)
			degree_1++;
	}
	
	for(int r=1;r<=n;r++)
	{
		int linked=0;
		if(cnt[r]==1)
			linked++;
		
		for(auto v:edge[r])
		{
			if(cnt[v]==1)
				linked++;
		}
		
		ans=min(ans,degree_1-linked);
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
