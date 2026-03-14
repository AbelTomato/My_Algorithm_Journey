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

int n;
const int maxn=100010;
const int invalid=INT_MIN;
const int INF=1e9;
vector <pair<int,int>> edge[maxn];
int dfn[maxn],top[maxn],parent[maxn];
int s[maxn],max_son[maxn],dep[maxn];
int rev[maxn];
int point_weight[maxn];
int tree[maxn<<2];
int lazy_add[maxn<<2],lazy_set[maxn<<2];
int time_stamp;
string op;
pair <int,int> side[maxn];

void add_edge(int u,int v,int w)
{
	edge[u].push_back(make_pair(v,w));
	edge[v].push_back(make_pair(u,w));
}

void pre_dfs(int u,int fa)
{
	s[u]=1;
	parent[u]=fa;
	dep[u]=dep[fa]+1;
	
	for(auto [v,w]:edge[u])
	{
		if(v==fa)
		{
			continue;
		}
		
		pre_dfs(v,u);
		
		point_weight[v]=w;
		s[u]+=s[v];
		
		if(s[v]>s[max_son[u]])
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
	
	for(auto [v,w]:edge[u])
	{
		if(v==parent[u]||v==max_son[u])
		{
			continue;
		}
		
		build_heavy_chain(v,v);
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
	
	tree[node]=max(tree[left_node],tree[right_node]);
}

void push_up(int node)
{
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	tree[node]=max(tree[left_node],tree[right_node]);
}

void push_down(int node,int start,int end)
{
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	if(lazy_set[node]!=invalid)
	{
		int set_val=lazy_set[node];
		
		tree[left_node]=set_val;
		lazy_set[left_node]=set_val;
		lazy_add[left_node]=0;
		
		tree[right_node]=set_val;
		lazy_set[right_node]=set_val;
		lazy_add[right_node]=0;
		
		lazy_set[node]=invalid;
		lazy_add[node]=0;
	}
	else if(lazy_add[node]!=0)
	{
		if(lazy_set[left_node]!=invalid)
		{
			lazy_set[left_node]+=lazy_add[node];
		}
		else
		{
			lazy_add[left_node]+=lazy_add[node];
		}
		tree[left_node]+=lazy_add[node];
		
		if(lazy_set[right_node]!=invalid)
		{
			lazy_set[right_node]+=lazy_add[node];
		}
		else
		{
			lazy_add[right_node]+=lazy_add[node];
		}
		tree[right_node]+=lazy_add[node];
		
		lazy_add[node]=0;
	}
}

void update_set(int node,int start,int end,int l,int r,int val)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		lazy_set[node]=val;
		lazy_add[node]=0;
		
		tree[node]=val;
		return;
	}
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	if(l<=mid)
	{
		update_set(left_node,start,mid,l,r,val);
	}
	if(r>mid)
	{
		update_set(right_node,mid+1,end,l,r,val);
	}
	
	push_up(node);
}

void update_add(int node,int start,int end,int l,int r,int val)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		if(lazy_set[node]!=invalid)
		{
			lazy_set[node]+=val;
		}
		else
		{
			lazy_add[node]+=val;
		}
		
		tree[node]+=val;
		
		return;
	}
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	if(l<=mid)
	{
		update_add(left_node,start,mid,l,r,val);
	}
	if(r>mid)
	{
		update_add(right_node,mid+1,end,l,r,val);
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
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	return max(query_max(left_node,start,mid,l,r),query_max(right_node,mid+1,end,l,r));
}

void change(int u,int v,int w)
{
	if(dep[u]<dep[v])
	{
		swap(u,v);
	}
	
	update_set(1,1,n,dfn[u],dfn[u],w);
}

void cover(int u,int v,int w)
{
	while(top[u]!=top[v])
	{
		if(dep[top[u]]<dep[top[v]])
		{
			swap(u,v);
		}
		
		int l=dfn[top[u]];
		int r=dfn[u];
		
		if(l<=r)
		{
			update_set(1,1,n,l,r,w);
		}
		
		u=parent[top[u]];
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
	if(u!=v)
	{
		int l=dfn[u]+1;
		int r=dfn[v];
		
		if(l<=r)
		{
			update_set(1,1,n,l,r,w);
		}
	}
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
		
		if(l<=r)
		{
			update_add(1,1,n,l,r,w);
		}
		
		u=parent[top[u]];
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
	if(u!=v)
	{
		int l=dfn[u]+1;
		int r=dfn[v];
		
		if(l<=r)
		{
			update_add(1,1,n,l,r,w);
		}
	}
}

int query_chain(int u,int v)
{
	int res=-INF;
	while(top[u]!=top[v])
	{
		if(dep[top[u]]<dep[top[v]])
		{
			swap(u,v);
		}
		
		int l=dfn[top[u]];
		int r=dfn[u];
		
		if(l<=r)
		{
			res=max(res,query_max(1,1,n,l,r));
		}
		
		u=parent[top[u]];
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
	if(u!=v)
	{
		int l=dfn[u]+1;
		int r=dfn[v];
		
		res=max(res,query_max(1,1,n,l,r));
	}
	
	return res;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	
	for(int i=1;i<=(n<<2);i++)
	{
		lazy_set[i]=invalid;
	}
	
	for(int i=1;i<n;i++)
	{
		int u,v,w;
		cin>>u>>v>>w;
		
		side[i]=make_pair(u,v);
		
		add_edge(u,v,w);
	}
	
	pre_dfs(1,0);
	
	build_heavy_chain(1,1);
	
	build_segment_tree(1,1,n);
	
	while(cin>>op&&op!="Stop")
	{
		if(op=="Change")
		{
			int k,w;
			cin>>k>>w;
			int u=side[k].first;
			int v=side[k].second;
			
			change(u,v,w);
		}
		else if(op=="Cover")
		{
			int u,v,w;
			cin>>u>>v>>w;
			
			cover(u,v,w);
		}
		else if(op=="Add")
		{
			int u,v,w;
			cin>>u>>v>>w;
			
			add(u,v,w);
		}
		else
		{
			int u,v;
			cin>>u>>v;
			
			cout<<query_chain(u,v)<<endl;
		}
	}
	return 0;
}
