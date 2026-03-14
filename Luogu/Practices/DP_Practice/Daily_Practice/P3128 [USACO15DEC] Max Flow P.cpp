#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,k;
const int maxn=50010;
const int INF=1e9;
vector <int> edge[maxn];
int top[maxn],parent[maxn],rev[maxn];
int siz[maxn],max_son[maxn],dfn[maxn];
int time_stamp;
int tree[maxn<<2];
int dep[maxn];
int lazy[maxn<<2];

void add_edge(int u,int v)
{
	edge[u].push_back(v);
	edge[v].push_back(u);
}

void pre_dfs(int u,int fa)
{
	parent[u]=fa;
	siz[u]=1;
	dep[u]=dep[fa]+1;
	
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
	dfn[u]=++time_stamp;
	top[u]=topf;
	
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

void push_up(int node)
{
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	tree[node]=max(tree[left_node],tree[right_node]);
}

void push_down(int node)
{
	if(lazy[node])
	{
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		tree[left_node]+=lazy[node];
		lazy[left_node]+=lazy[node];
		
		tree[right_node]+=lazy[node];
		lazy[right_node]+=lazy[node];
		
		lazy[node]=0;
	}
}

void update(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		tree[node]++;
		lazy[node]++;
		
		return;
	}
	
	push_down(node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node(node<<1|1);
	
	if(l<=mid)
	{
		update(left_node,start,mid,l,r);
	}
	if(r>mid)
	{
		update(right_node,mid+1,end,l,r);
	}
	
	push_up(node);
}

int query_max(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return -INF;
	}
	
	if(start>=l&&end<=r)
	{
		return tree[node];
	}
	
	push_down(node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	return max(query_max(left_node,start,mid,l,r),query_max(right_node,mid+1,end,l,r));
}

void add(int u,int v)
{
	while(top[u]!=top[v])
	{
		if(dep[top[u]]<dep[top[v]])
		{
			swap(u,v);
		}
		
		int l=dfn[top[u]];
		int r=dfn[u];
		
		update(1,1,n,l,r);
		
		u=parent[top[u]];
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
	int l=dfn[u];
	int r=dfn[v];
	
	update(1,1,n,l,r);
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>k;
	
	for(int i=1;i<n;i++)
	{
		int x,y;
		cin>>x>>y;
		
		add_edge(x,y);
	}
	
	pre_dfs(1,0);
	
	build_heavy_chain(1,1);
	
	for(int i=1;i<=k;i++)
	{
		int s,t;
		cin>>s>>t;
		
		add(s,t);
	}
	
	cout<<query_max(1,1,n,1,time_stamp);
	return 0;
}
