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
string op;
const int maxn=200010;
const int INF=1e9;
vector <pair<int,int>> edge[maxn];
int dfn[maxn],top[maxn],rev[maxn];
int s[maxn],max_son[maxn];
int dep[maxn],parent[maxn];
pair <int,int> side[maxn];
int time_stamp;
int tree[maxn<<2];
int weight[maxn];
int maxx[maxn<<2],minx[maxn<<2];
int point_weight[maxn];
int ans;
bool lazy_neg[maxn<<2];

void add_edge(int u,int v,int w)
{
	edge[u].push_back(make_pair(v,w));
	edge[v].push_back(make_pair(u,w));
}

void pre_dfs(int u,int fa)
{
	parent[u]=fa;
	s[u]=1;
	max_son[u]=0;
	dep[u]=dep[fa]+1;
	
	for(pair <int,int> next_node:edge[u])
	{
		int v=next_node.first;
		
		if(v==fa)
		{
			continue;
		}
		
		point_weight[v]=next_node.second;
		
		pre_dfs(v,u);
		
		s[u]+=s[v];
		
		if(s[v]>s[max_son[u]])
		{
			max_son[u]=v;
		}
	}
}

void build_heavy_chain(int u,int topf)
{
	dfn[u]=++time_stamp;
	rev[time_stamp]=u;
	top[u]=topf;
	
	if(max_son[u])
	{
		build_heavy_chain(max_son[u],topf);
	}
	
	for(pair <int,int> next:edge[u])
	{
		int v=next.first;
		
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
	int right_node=(node<<1)|1;
	
	tree[node]=tree[left_node]+tree[right_node];
	maxx[node]=max(maxx[left_node],maxx[right_node]);
	minx[node]=min(minx[left_node],minx[right_node]);
}

void apply_neg(int node)
{
	tree[node]=-tree[node];
	maxx[node]=-maxx[node];
	minx[node]=-minx[node];
	swap(maxx[node],minx[node]);
	lazy_neg[node]^=1;
}

void push_down(int node)
{
	if(lazy_neg[node])
	{
		int left_node=(node<<1);
		int right_node=(node<<1)|1;
		
		apply_neg(left_node);
		
		apply_neg(right_node);
		
		lazy_neg[node]=0;
	}
}

void build_segment_tree(int node,int start,int end)
{
	lazy_neg[node]=false;
	
	if(start==end)
	{
		int node_id=rev[start];
		tree[node]=point_weight[node_id];
		maxx[node]=point_weight[node_id];
		minx[node]=point_weight[node_id];
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1)|1;
	
	build_segment_tree(left_node,start,mid);
	build_segment_tree(right_node,mid+1,end);
	
	push_up(node);
}

void add_range(int node,int start,int end,int l,int r,int val)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		int len=(end-start+1);
		
		tree[node]+=val*len;
		maxx[node]+=val;
		minx[node]+=val;
		
		return;
	}
	
	push_down(node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	if(l<=mid)
	{
		add_range(left_node,start,mid,l,r,val);
	}
	if(r>mid)
	{
		add_range(right_node,mid+1,end,l,r,val);
	}
	
	tree[node]=tree[left_node]+tree[right_node];
	maxx[node]=max(maxx[left_node],maxx[right_node]);
	minx[node]=min(minx[left_node],minx[right_node]);
}

void opposite_update(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		apply_neg(node);
		
		return;
	}
	
	push_down(node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1)|1;
	
	if(l<=mid)
	{
		opposite_update(left_node,start,mid,l,r);
	}
	if(r>mid)
	{
		opposite_update(right_node,mid+1,end,l,r);
	}
	
	push_up(node);
}

void update_point(int node,int start,int end,int idx,int val)
{
	if(start==end)
	{
		tree[node]=val;
		maxx[node]=val;
		minx[node]=val;
		return;
	}
	
	push_down(node);
	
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
	
	push_down(node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1)|1;
	
	return query_sum(left_node,start,mid,l,r)+query_sum(right_node,mid+1,end,l,r);
}

int query_max(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return -INF;
	}
	
	if(start>=l&&end<=r)
	{
		return maxx[node];
	}
	
	push_down(node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1)|1;
	
	int res=-INF;
	
	if(l<=mid)
	{
		res=max(res,query_max(left_node,start,mid,l,r));
	}
	if(r>mid)
	{
		res=max(res,query_max(right_node,mid+1,end,l,r));
	}
	
	return res;
}

int query_min(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return INF;
	}
	
	if(start>=l&&end<=r)
	{
		return minx[node];
	}
	
	push_down(node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1)|1;
	
	int res=INF;
	
	if(l<=mid)
	{
		res=min(res,query_min(left_node,start,mid,l,r));
	}
	if(r>mid)
	{
		res=min(res,query_min(right_node,mid+1,end,l,r));
	}
	
	return res;
	
}

void set_edge(int u,int v,int val)
{
	if(top[u]!=top[v])
	{
		if(dep[top[u]]>dep[top[v]])
		{
			add_range(1,1,n,dfn[top[u]],dfn[u],val);
			set_edge(top[u],v,val);
		}
		else
		{
			add_range(1,1,n,dfn[top[v]],dfn[v],val);
			set_edge(u,top[v],val);
		}
	}
	else
	{
		if(dep[u]<dep[v])
		{
			add_range(1,1,n,dfn[u],dfn[v],val);
		}
		else
		{
			add_range(1,1,n,dfn[v],dfn[u],val);
		}
	}
}

void make_opposite(int u,int v)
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
			opposite_update(1,1,n,l,r);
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
			opposite_update(1,1,n,l,r);
		}
	}
}

int query_chain(int u,int v,int type)
{
	int res_sum=0;
	int res_max=-INF;
	int res_min=INF;
	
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
			if(type==1)
			{
				res_sum+=query_sum(1,1,n,l,r);
			}
			else if(type==2)
			{
				res_max=max(res_max,query_max(1,1,n,l,r));
			}
			else
			{
				res_min=min(res_min,query_min(1,1,n,l,r));
			}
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
			if(type==1)
			{
				res_sum+=query_sum(1,1,n,l,r);
			}
			else if(type==2)
			{
				res_max=max(res_max,query_max(1,1,n,l,r));
			}
			else
			{
				res_min=min(res_min,query_min(1,1,n,l,r));
			}
		}
	}
	
	if(type==1)
	{
		return res_sum;
	}
	else if(type==2)
	{
		return res_max;
	}
	else
	{
		return res_min;
	}
}

void change(int i,int w)
{
	int u=side[i].first;
	int v=side[i].second;
	
	if(dep[u]<dep[v])
	{
		swap(u,v);
	}
	
	update_point(1,1,n,dfn[u],w);
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<n;i++)
	{
		int u,v,w;
		cin>>u>>v>>w;
		u++;
		v++;
		
		side[i]=make_pair(u,v);
		add_edge(u,v,w);
	}
	
	dep[0]=0;
	pre_dfs(1,0);
	
	build_heavy_chain(1,1);
	
	point_weight[1]=0;
	build_segment_tree(1,1,n);
	
	cin>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>op;
		if(op=="C")
		{
			int idx,w;
			cin>>idx>>w;
			
			change(idx,w);
		}
		else if(op=="N")
		{
			int u,v;
			cin>>u>>v;
			
			u++;
			v++;
			
			make_opposite(u,v);
		}
		else
		{
			int u,v;
			cin>>u>>v;
			
			u++;
			v++;
			
			if(op=="SUM")
			{
				cout<<query_chain(u,v,1)<<endl;
			}
			else if(op=="MAX")
			{
				cout<<query_chain(u,v,2)<<endl;
			}
			else
			{
				cout<<query_chain(u,v,3)<<endl;
			}
		}
	}
	
	return 0;
}

