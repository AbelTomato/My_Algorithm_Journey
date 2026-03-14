#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,q;
const int maxn=1e5+10;
const int INF=INT_MAX;
vector <int> edge[maxn];
int tree[maxn<<2];
int dfn[maxn],top[maxn],parent[maxn];
int siz[maxn],max_son[maxn],dep[maxn];
int rev[maxn];
int time_stamp;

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

void update_point(int node,int start,int end,int idx)
{
	if(start==end&&start==idx)
	{
		tree[node]^=1;
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	if(idx<=mid)
	{
		update_point(left_node,start,mid,idx);
	}
	else
	{
		update_point(right_node,mid+1,end,idx);
	}
	
	push_up(node);
}

int query_sum(int node,int start,int end,int l,int r)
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
	
	return query_sum(left_node,start,mid,l,r)+query_sum(right_node,mid+1,end,l,r);
}

int binary_search(int left,int right)
{
	int mid;
	
	if(query_sum(1,1,n,left,right)==0)
	{
		return 0;
	}
	
	while(left<right)
	{
		mid=((left+right)>>1);
		
		if(query_sum(1,1,n,left,mid))
		{
			right=mid;
		}
		else
		{
			left=mid+1;
		}
	}
	
	return left;
}

int ask(int v)
{
	int ans=INF;
	
	while(top[v]!=1)
	{
		int l=dfn[top[v]];
		int r=dfn[v];
		
		int res=binary_search(l,r);
		if(res)
		{
			ans=min(ans,res);
		}
		
		v=parent[top[v]];
	}
	
	int l=dfn[1];
	int r=dfn[v];
	
	int res=binary_search(l,r);
	
	if(res)
	{
		ans=min(ans,res);
	}
	
	if(ans==INF)
	{
		return -1;
	}
	else
	{
		return rev[ans];
	}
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
	
	while(q--)
	{
		int op;
		cin>>op;
		
		if(op==0)
		{
			int i;
			cin>>i;
			
			update_point(1,1,n,dfn[i]);
		}
		else
		{
			int v;
			cin>>v;
			
			cout<<ask(v)<<"\n";
		}
	}
	
	return 0;
}
