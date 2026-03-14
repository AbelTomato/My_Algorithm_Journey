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
vector <int> edge[maxn];
int dfn[maxn],top[maxn];
int siz[maxn],max_son[maxn],parent[maxn];
int dep[maxn];
int time_stamp;
int mem[maxn],cnt;
bool flag[maxn];
struct seg_node
{
	int max_dep;
	int id;
}tree[maxn<<2];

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
	
	if(tree[left_node].max_dep>tree[right_node].max_dep)
	{
		tree[node]=tree[left_node];
	}
	else
	{
		tree[node]=tree[right_node];
	}
}

void build_segment_tree(int node,int start,int end)
{
	tree[node]={0,0};
	
	if(start==end)
	{
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	build_segment_tree(left_node,start,mid);
	build_segment_tree(right_node,mid+1,end);
	
	push_up(node);
}

void update(int node,int start,int end,int idx,int depth,int id)
{
	if(start==end)
	{
		if(depth>tree[node].max_dep)
		{
			tree[node].max_dep=depth;
			tree[node].id=id;
		}
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	if(idx<=mid)
	{
		update(left_node,start,mid,idx,depth,id);
	}
	else
	{
		update(right_node,mid+1,end,idx,depth,id);
	}
	
	push_up(node);
}

seg_node query(int node,int start,int end,int l,int r)
{
	if(start>=l&&end<=r)
	{
		return tree[node];
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	seg_node left_res={0,0};
	seg_node right_res={0,0};
	
	if(l<=mid)
	{
		left_res=query(left_node,start,mid,l,r);
	}
	if(r>mid)
	{
		right_res=query(right_node,mid+1,end,l,r);
	}
	
	if(left_res.max_dep>right_res.max_dep)
	{
		return left_res;
	}
	else
	{
		return right_res;
	}
}

int query_path(int u)
{
	seg_node res={0,0};
	
	while(u)
	{
		int l=dfn[top[u]];
		int r=dfn[u];
		
		seg_node tmp=query(1,1,n,l,r);
		
		if(tmp.max_dep>res.max_dep)
		{
			res=tmp;
		}
		
		u=parent[top[u]];
	}
	
	return res.id;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>q;
	
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
		
		add_edge(u,v);
	}
	
	pre_dfs(1,0);
	
	build_heavy_chain(1,1);
	
	build_segment_tree(1,1,n);
	
	flag[1]=1;
	update(1,1,n,dfn[1],dep[1],1);
	
	for(int i=1;i<=q;i++)
	{
		char op;
		int u;
		cin>>op>>u;
		
		if(op=='C')
		{
			if(!flag[u])
			{
				flag[u]=1;
				update(1,1,n,dfn[u],dep[u],u);
			}
		}
		else
		{
			cout<<query_path(u)<<endl;
		}
	}
	return 0;
}
