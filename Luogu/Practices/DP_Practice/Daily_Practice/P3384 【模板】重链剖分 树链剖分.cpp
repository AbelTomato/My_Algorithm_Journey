#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m,r,p;
const int maxn=100010;
int dfn[maxn],top[maxn],rev[maxn];
int siz[maxn],max_son[maxn],dep[maxn];
int parent[maxn];
int time_stamp;
ll tree[maxn<<2];
ll lazy[maxn<<2];
ll point_weight[maxn];
vector <int> edge[maxn];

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

void update(int node,int start,int end,int l,int r,int val)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		tree[node]+=val*(end-start+1);
		lazy[node]+=val;
		
		return;
	}
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	if(l<=mid)
	{
		update(left_node,start,mid,l,r,val);
	}
	if(r>mid)
	{
		update(right_node,mid+1,end,l,r,val);
	}
	
	push_up(node);
}

ll query_sum(int node,int start,int end,int l,int r)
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
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	return (query_sum(left_node,start,mid,l,r)%p+query_sum(right_node,mid+1,end,l,r)%p)%p;
}

void add(int u,int v,int w)
{
	while(top[u]!=top[v])
	{
		if(dep[top[u]]<dep[top[v]])
		{
			swap(u,v);
		}
		
		int l=dfn[top[u]];
		int r=dfn[u];
		
		update(1,1,n,l,r,w);
		
		u=parent[top[u]];
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
	int l=dfn[u];
	int r=dfn[v];
	
	update(1,1,n,l,r,w);
}

ll query(int u,int v)
{
	ll res=0;
	
	while(top[u]!=top[v])
	{
		if(dep[top[u]]<dep[top[v]])
		{
			swap(u,v);
		}
		
		int l=dfn[top[u]];
		int r=dfn[u];
		
		res=(res+query_sum(1,1,n,l,r))%p;
		
		u=parent[top[u]];
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
	int l=dfn[u];
	int r=dfn[v];
	
	res=(res+query_sum(1,1,n,l,r))%p;
	
	return res;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m>>r>>p;
	
	for(int i=1;i<=n;i++)
	{
		cin>>point_weight[i];
//		point_weight[i]=point_weight[i]%p;
	}
	for(int i=1;i<n;i++)
	{
		int x,y;
		cin>>x>>y;
		
		add_edge(x,y);
	}
	
	pre_dfs(r,0);
	
	build_heavy_chain(r,0);
	
	build_segment_tree(1,1,n);
	
	for(int i=1;i<=m;i++)
	{
		int op;
		cin>>op;
		
		if(op==1)
		{
			int x,y,z;
			cin>>x>>y>>z;
			
			add(x,y,z);
		}
		else if(op==2)
		{
			int x,y;
			cin>>x>>y;
			
			cout<<query(x,y)%p<<endl;
		}
		else if(op==3)
		{
			int x,z;
			cin>>x>>z;
			
			int l=dfn[x];
			int r=l+siz[x]-1;
			
			update(1,1,n,l,r,z);
		}
		else
		{
			int x;
			cin>>x;
			
			int l=dfn[x];
			int r=l+siz[x]-1;
			
			cout<<query_sum(1,1,n,l,r)%p<<endl;
		}
	}
	return 0;
}
