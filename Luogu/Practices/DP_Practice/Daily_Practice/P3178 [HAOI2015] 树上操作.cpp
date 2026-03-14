#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=100010;
vector <int> edge[maxn];
ll weight[maxn];
int dfn[maxn],top[maxn],rev[maxn];
int max_son[maxn],siz[maxn],dep[maxn],parent[maxn];
int time_stamp;
ll tree[maxn<<2],lazy[maxn<<2];

void add_edge(int u,int v)
{
	edge[u].push_back(v);
	edge[v].push_back(u);
}

void pre_dfs(int u,int fa)
{
	parent[u]=fa;
	dep[u]=dep[fa]+1;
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
		ll val=lazy[node];
		
		tree[left_node]+=val*left_len;
		lazy[left_node]+=val;
		
		tree[right_node]+=val*right_len;
		lazy[right_node]+=val;
		
		lazy[node]=0;
	}
}

void build_segment_tree(int node,int start,int end)
{
	if(start==end)
	{
		tree[node]=weight[rev[start]];
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	build_segment_tree(left_node,start,mid);
	build_segment_tree(right_node,mid+1,end);
	
	push_up(node);
}

void update_range(int node,int start,int end,int l,int r,ll val)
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
	
	update_range(left_node,start,mid,l,r,val);
	update_range(right_node,mid+1,end,l,r,val);
	
	push_up(node);
}

void update_point(int node,int start,int end,int idx,ll val)
{
	if(start==end)
	{
		tree[node]+=val;
		lazy[node]+=val;
		
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	push_down(node,start,end);
	
	if(idx<=mid)
	{
		update_point(left_node,start,mid,idx,val);
	}
	else
	{
		update_point(right_node,mid+1,end,idx,val);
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
	
	return query_sum(left_node,start,mid,l,r)+query_sum(right_node,mid+1,end,l,r);
}

void add(int x,int a)
{
	int l=dfn[x];
	int r=l+siz[x]-1;
	
	update_range(1,1,n,l,r,a);
}

ll query(int x)
{
	ll res=0;
	while(top[x]!=1)
	{
		int l=dfn[top[x]];
		int r=dfn[x];
		
		res+=query_sum(1,1,n,l,r);
		
		x=parent[top[x]];
	}
	
	int l=1;
	int r=dfn[x];
	
	res+=query_sum(1,1,n,l,r);
	
	return res;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	
	for(int i=1;i<=n;i++)
	{
		cin>>weight[i];
	}
	
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
		
		add_edge(u,v);
	}
	
	pre_dfs(1,0);
	
	build_heavy_chain(1,1);
	
	build_segment_tree(1,1,n);
	
	while(m--)
	{
		int op;
		cin>>op;
		
		if(op==1)
		{
			ll x,a;
			cin>>x>>a;
			
			int idx=dfn[x];
			
			update_point(1,1,n,idx,a);
		}
		else if(op==2)
		{
			ll x,a;
			cin>>x>>a;
			
			add(x,a);
		}
		else
		{
			int x;
			cin>>x;
			
			cout<<query(x)<<"\n";
		}
	}
	return 0;
}
