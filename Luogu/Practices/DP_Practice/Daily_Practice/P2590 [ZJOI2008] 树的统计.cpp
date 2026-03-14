#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,q;
const int maxn=30010;
const int INF=1e9;
vector <int> edge[maxn];
int dfn[maxn],top[maxn],rev[maxn];
int siz[maxn],max_son[maxn],dep[maxn],parent[maxn];
int time_stamp;
int weight[maxn];
struct seg_node
{
	int sum;
	int maxx;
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
	
	tree[node].maxx=max(tree[left_node].maxx,tree[right_node].maxx);
	tree[node].sum=tree[left_node].sum+tree[right_node].sum;
}

void build_segment_tree(int node,int start,int end)
{
	if(start==end)
	{
		tree[node].maxx=tree[node].sum=weight[rev[start]];
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	build_segment_tree(left_node,start,mid);
	build_segment_tree(right_node,mid+1,end);
	
	push_up(node);
}

void update_point(int node,int start,int end,int idx,int val)
{
	if(start==end)
	{
		tree[node].maxx=val;
		tree[node].sum=val;
		
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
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

int query_max(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return -INF;
	}
	
	if(start>=l&&end<=r)
	{
		return tree[node].maxx;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	return max(query_max(left_node,start,mid,l,r),query_max(right_node,mid+1,end,l,r));
}

int query_sum(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return 0;
	}
	
	if(start>=l&&end<=r)
	{
		return tree[node].sum;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	return query_sum(left_node,start,mid,l,r)+query_sum(right_node,mid+1,end,l,r);
}

int query(int u,int v,int type)
{
	int res_max=-INF;
	int res_sum=0;
	
	while(top[u]!=top[v])
	{
		if(dep[top[u]]<dep[top[v]])
		{
			swap(u,v);
		}
		
		int l=dfn[top[u]];
		int r=dfn[u];
		
		if(type==1)
		{
			res_max=max(res_max,query_max(1,1,n,l,r));
		}
		else
		{
			res_sum+=query_sum(1,1,n,l,r);
		}
		
		u=parent[top[u]];
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
	int l=dfn[u];
	int r=dfn[v];
	
	if(type==1)
	{
		res_max=max(res_max,query_max(1,1,n,l,r));
		return res_max;
	}
	else
	{
		res_sum+=query_sum(1,1,n,l,r);
		return res_sum;
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=(n<<2);i++)
	{
		tree[i].maxx=-INF;
	}
	
	for(int i=1;i<n;i++)
	{
		int a,b;
		cin>>a>>b;
		
		add_edge(a,b);
	}
	
	for(int i=1;i<=n;i++)
	{
		cin>>weight[i];
	}
	
	pre_dfs(1,0);
	
	build_heavy_chain(1,1);
	
	build_segment_tree(1,1,n);
	
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		string op;
		cin>>op;
		
		if(op=="CHANGE")
		{
			int u,t;
			cin>>u>>t;
			
			int idx=dfn[u];
			
			update_point(1,1,n,idx,t);
		}
		else
		{
			int u,v;
			cin>>u>>v;
			int type;
			
			if(op=="QMAX")
			{
				type=1;
			}
			else
			{
				type=2;
			}
			
			cout<<query(u,v,type)<<endl;
		}
	}
	return 0;
}
