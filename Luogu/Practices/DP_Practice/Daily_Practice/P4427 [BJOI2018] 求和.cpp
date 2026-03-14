#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=300010;
const int mod=998244353;
const int maxk=51;
vector <int> edge[maxn];
ll sum[maxk][maxn];
ll dep[maxk][maxn];
int dfn[maxn],time_stamp;
int siz[maxn],max_son[maxn];
int top[maxn],parent[maxn];
ll s[maxk][maxn];

void add_edge(int u,int v)
{
	edge[u].push_back(v);
	edge[v].push_back(u);
}

void pre_dfs(int u,int fa)
{
	parent[u]=fa;
	if(u==1)
	{
		dep[1][1]=0;
	}
	else
	{
		dep[1][u]=dep[1][fa]+1;
	}
	siz[u]=1;
	
	for(int v:edge[u])
	{
		if(v==fa)
		{
			continue;
		}
		
		pre_dfs(v,u);
		
		siz[u]+=siz[v];
		
		if(siz[v]>siz[max_son[u]])
		{
			max_son[u]=v;
		}
	}
}

void build_heavy_chain(int u,int topf)
{
	top[u]=topf;
	dfn[u]=++time_stamp;
	
	if(max_son[u])
	{
		build_heavy_chain(max_son[u],topf);
	}
	
	for(int v:edge[u])
	{
		if(v==parent[u]||v==max_son[u])
		{
			continue;
		}
		
		build_heavy_chain(v,v);
	}
}

ll query(int u,int v,int k)
{
	ll res=0;
	
	while(top[u]!=top[v])
	{
		if(dep[1][top[u]]<dep[1][top[v]])
		{
			swap(u,v);
		}
		
		int l=dfn[top[u]];
		int r=dfn[u];
		
//		cout<<l<<" "<<r<<endl;
		
		res=(res+sum[k][r]-sum[k][l-1])%mod;
		
		u=parent[top[u]];
	}
	
	if(dep[1][u]>dep[1][v])
	{
		swap(u,v);
	}
	
	int l=dfn[u];
	int r=dfn[v];
	
//	cout<<l<<" "<<r<<endl;
	
	res=(res+sum[k][r]-sum[k][l-1])%mod;
	
	res=(res%mod+mod)%mod;
	
	return res;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
		
		add_edge(u,v);
	}
	
	pre_dfs(1,0);
	
	for(int k=0;k<=50;k++)
	{
		if(k==1)
		{
			continue;
		}
		
		for(int i=1;i<=n;i++)
		{
			if(k==0)
			{
				dep[k][i]=1;
			}
			else
			{
				dep[k][i]=(dep[k-1][i]*dep[1][i])%mod;
			}
		}
	}
	
	build_heavy_chain(1,1);
	
	for(int k=0;k<=50;k++)
	{
		for(int i=1;i<=n;i++)
		{
			s[k][dfn[i]]=dep[k][i];
		}
		
		for(int i=1;i<=n;i++)
		{
			sum[k][i]=(sum[k][i-1]+s[k][i])%mod;
		}
	}
	
	cin>>m;
	
	for(int i=1;i<=m;i++)
	{
		int u,v,k;
		cin>>u>>v>>k;
		
		cout<<query(u,v,k)<<endl;
	}
	
//	for(int k=0;k<=5;k++)
//	{
//		for(int i=1;i<=n;i++)
//		{
//			cout<<sum[k][i]<<endl;
//		}
//		cout<<endl;
//	}
	
	return 0;
}
