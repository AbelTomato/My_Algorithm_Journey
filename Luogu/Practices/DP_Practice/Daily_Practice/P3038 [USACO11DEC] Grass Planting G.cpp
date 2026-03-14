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
const int maxn=100010;
vector <int> edge[maxn];
int dfn[maxn],top[maxn],parent[maxn];
int siz[maxn],rev[maxn],max_son[maxn];
char op;
int u,v;
int point_weight[maxn];
int time_stamp;
int tree[maxn<<2];
int lazy[maxn<<2];
int dep[maxn];

void add_edge(int u,int v)
{
	edge[u].push_back(v);
	edge[v].push_back(u);
}

void pre_dfs(int u,int fa)
{
	parent[u]=fa;
	siz[u]=1;
	max_son[u]=0;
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
	top[u]=topf;
	dfn[u]=++time_stamp;
	rev[time_stamp]=u;
	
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
	
	tree[node]=tree[left_node]+tree[right_node];
}

void push_down(int node,int start,int end)
{
	if(lazy[node])
	{
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		int left_len=(mid-start+1);
		int right_len=(end-mid);
		
		tree[left_node]+=lazy[node]*left_len;
		lazy[left_node]+=lazy[node];
		
		tree[right_node]+=lazy[node]*right_len;
		lazy[right_node]+=lazy[node];
		
		lazy[node]=0;
	}
}

void build_segment_tree(int node,int start,int end)
{
	if(start==end)
	{
		tree[node]=point_weight[rev[start]];
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	build_segment_tree(left_node,start,mid);
	build_segment_tree(right_node,mid+1,end);
	
	push_up(node);
}

void update(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		tree[node]+=(end-start+1);
		lazy[node]++;
		
		return;
	}
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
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

int query(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return 0;
	}
	
	if(start>=l&&end<=r)
	{
		return tree[node];
	}
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node(node<<1);
	int right_node(node<<1|1);
	
	return query(left_node,start,mid,l,r)+query(right_node,mid+1,end,l,r);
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
	
	if(u!=v)
	{
		if(dep[u]>dep[v])
		{
			swap(u,v);
		}
		
		int l=dfn[u]+1;
		int r=dfn[v];
		
		update(1,1,n,l,r);
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	for(int i=1;i<n;i++)
	{
		cin>>u>>v;
		
		add_edge(u,v);
	}
	
	pre_dfs(1,0);
	
	build_heavy_chain(1,1);
	
	build_segment_tree(1,1,n);
	
	for(int i=1;i<=m;i++)
	{
		cin>>op>>u>>v;
		
		if(op=='P')
		{
			add(u,v);
		}
		else
		{
			if(dep[u]<dep[v])
			{
				swap(u,v);
			}
			
			cout<<query(1,1,n,dfn[u],dfn[u])<<endl;
		}
	}
	return 0;
}
