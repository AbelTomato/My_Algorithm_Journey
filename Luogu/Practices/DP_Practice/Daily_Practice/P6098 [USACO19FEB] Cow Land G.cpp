#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<climits>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,q;
const int maxn=100010;
const int INVALID=INT_MIN;
vector <int> edge[maxn];
int dfn[maxn],top[maxn],rev[maxn];
int dep[maxn],siz[maxn],max_son[maxn];
int parent[maxn];
ll point_weight[maxn];
int time_stamp;
ll tree[maxn<<2];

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
	
	tree[node]=tree[left_node]^tree[right_node];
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

void update(int node,int start,int end,int idx,int val)
{
	if(idx<start||idx>end)
	{
		return;
	}
	
	if(start==end&&start==idx)
	{
		tree[node]=val;
		
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	update(left_node,start,mid,idx,val);
	update(right_node,mid+1,end,idx,val);
	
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
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	return query_sum(left_node,start,mid,l,r)^query_sum(right_node,mid+1,end,l,r);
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
		
		res^=query_sum(1,1,n,l,r);
		
		u=parent[top[u]];
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
	int l=dfn[u];
	int r=dfn[v];
	
	res^=query_sum(1,1,n,l,r);
	
	return res;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>q;
	
	for(int i=1;i<=n;i++)
	{
		cin>>point_weight[i];
	}
	
	for(int i=1;i<n;i++)
	{
		int a,b;
		cin>>a>>b;
		
		add_edge(a,b);
	}
	
	pre_dfs(1,0);
	
	build_heavy_chain(1,1);
	
	build_segment_tree(1,1,n);
	
	for(int i=1;i<=q;i++)
	{
		int op;
		cin>>op;
		
		if(op==1)
		{
			int idx,v;
			cin>>idx>>v;
			
			update(1,1,n,dfn[idx],v);
		}
		else
		{
			int u,v;
			cin>>u>>v;
			
			cout<<query(u,v)<<endl;
		}
	}
	return 0;
}
