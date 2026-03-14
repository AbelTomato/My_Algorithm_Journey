#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
const int maxn=50010;
vector <int> mp[maxn];
int s[maxn];
int dis[maxn];
int f[maxn];
int ans=1e9,point;

void add_edge(int u,int v)
{
	mp[u].push_back(v);
	mp[v].push_back(u);
}

void dfs1(int u,int fa)
{
	s[u]=1;
	
	for(int v:mp[u])
	{
		if(v==fa)
		{
			continue;
		}
		
		dfs1(v,u);
		
		s[u]+=s[v];
		f[u]+=f[v]+s[v];
	}
}

void dfs2(int u,int fa)
{
	for(int v:mp[u])
	{
		if(v==fa)
		{
			continue;
		}
		
		dis[v]=dis[u]+n-2*s[v];
		dfs2(v,u);
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<n;i++)
	{
		int a,b;
		cin>>a>>b;
		add_edge(a,b);
	}
	
	dfs1(1,-1);
	dis[1]=f[1];
	
	dfs2(1,-1);
	
	for(int i=1;i<=n;i++)
	{
		if(dis[i]<ans)
		{
			ans=dis[i];
			point=i;
		}
	}
	
	cout<<point<<" "<<ans;
	return 0;
}
