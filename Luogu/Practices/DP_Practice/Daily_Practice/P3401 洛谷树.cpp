#include<iostream>
#include<vector>
#include<cmath>
#define ll long long
using namespace std;

int n,q;
const int maxn=3e4+10;
const int max_bit=15;
vector <pair<int,int>> edge[maxn];
int prefix_xor[maxn];
int dfn[maxn],top[maxn],dep[maxn],rev[maxn];
int siz[maxn],parent[maxn],max_son[maxn];
int time_stamp;
int tree[max_bit][maxn<<2],lazy[max_bit][maxn<<2];
int len[maxn<<2];

void add_edge(int u,int v,int w)
{
	edge[u].push_back(make_pair(v,w));
	edge[v].push_back(make_pair(u,w));
}

void pre_dfs(int u,int fa)
{
	parent[u]=fa;
	dep[u]=dep[fa]+1;
	siz[u]=1;
	
	for(auto [v,w]:edge[u])
	{
		if(v==fa)
		{
			continue;
		}
		
		prefix_xor[v]=prefix_xor[u]^w;
		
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
	
	for(auto [v,w]:edge[u])
	{
		if(v==parent[u]||v==max_son[u])
		{
			continue;
		}
		
		build_heavy_chain(v,v);
	}
}

void apply_opp(int bit,int node)
{
	tree[bit][node]=len[node]-tree[bit][node];
	lazy[bit][node]^=1;
}

void push_up(int bit,int node)
{
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	tree[bit][node]=tree[bit][left_node]+tree[bit][right_node];
}

void push_down(int bit,int node)
{
	if(lazy[bit][node])
	{
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		apply_opp(bit,left_node);
		apply_opp(bit,right_node);
		
		lazy[bit][node]=0;
	}
}

void build_segment_tree(int node,int start,int end)
{
	len[node]=end-start+1;
	
	if(start==end)
	{
		int val=prefix_xor[rev[start]];
		
		for(int cnt_bit=0;cnt_bit<=9;cnt_bit++)
		{
			if(val&(1<<cnt_bit))
			{
				tree[cnt_bit][node]=1;
			}
			else
			{
				tree[cnt_bit][node]=0;
			}
		}
		
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	build_segment_tree(left_node,start,mid);
	build_segment_tree(right_node,mid+1,end);
	
	for(int i=0;i<=9;i++)
	{
		push_up(i,node);
	}
}

void update_range(int bit,int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		apply_opp(bit,node);
		return;
	}
	
	push_down(bit,node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	update_range(bit,left_node,start,mid,l,r);
	update_range(bit,right_node,mid+1,end,l,r);
	
	push_up(bit,node);
}

int query_num(int bit,int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return 0;
	}
	
	if(start>=l&&end<=r)
	{
		return tree[bit][node];
	}
	
	push_down(bit,node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	return query_num(bit,left_node,start,mid,l,r)+query_num(bit,right_node,mid+1,end,l,r);
}

ll ask(int u,int v)
{
	ll res=0;
	
	for(int i=0;i<=9;i++)
	{
		ll cnt_0=0;
		ll cnt_1=0;
		ll num=0;
		int tu=u,tv=v;
		
		int p=pow(2,i);
		
		while(top[tu]!=top[tv])
		{
			if(dep[top[tu]]<dep[top[tv]])
			{
				swap(tu,tv);
			}
			
			int l=dfn[top[tu]];
			int r=dfn[tu];
			num+=r-l+1;
			
			cnt_1+=query_num(i,1,1,n,l,r);
			
			tu=parent[top[tu]];
		}
		
		if(dep[tu]>dep[tv])
		{
			swap(tu,tv);
		}
		
		int l=dfn[tu];
		int r=dfn[tv];
		num+=r-l+1;
		
		cnt_1+=query_num(i,1,1,n,l,r);
		
		cnt_0=num-cnt_1;
		
		res+=cnt_0*cnt_1*p;
	}
	
	return res;
}

void change(int u,int v,int new_w)
{
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
	int val;
	
	for(auto &p:edge[u])
	{
		if(p.first==v)
		{
			val=p.second^new_w;
			p.second=new_w;
			break;
		}
	}
	
	for(auto &p:edge[v])
	{
		if(p.first==u)
		{
			p.second=new_w;
			break;
		}
	}
	
	int l=dfn[v];
	int r=l+siz[v]-1;
	
	for(int cnt_bit=0;cnt_bit<=9;cnt_bit++)
	{
		if(val&(1<<cnt_bit))
		{
			update_range(cnt_bit,1,1,n,l,r);
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>q;
	for(int i=1;i<n;i++)
	{
		int u,v,w;
		cin>>u>>v>>w;
		
		add_edge(u,v,w);
	}
	
	pre_dfs(1,0);
	
	build_heavy_chain(1,1);
	
	build_segment_tree(1,1,n);
	
	while(q--)
	{
		int op;
		cin>>op;
		
		if(op==1)
		{
			int u,v;
			cin>>u>>v;
			
			cout<<ask(u,v)<<"\n";
		}
		else
		{
			int u,v,w;
			cin>>u>>v>>w;
			
			change(u,v,w);
		}
	}
	
	return 0;
}

//#include<iostream>
//#include<algorithm>
//#include<cstring>
//#include<iomanip>
//#include<vector>
//#include<cmath>
//#define ll long long
//#define ull unsigned long long
//using namespace std;
//
//int n,q;
//const int maxn=3e4+10;
//vector <pair<int,int>> edge[maxn];
//int point_weight[maxn];
//int dfn[maxn],top[maxn],rev[maxn];
//int dep[maxn],siz[maxn],max_son[maxn],parent[maxn];
//int time_stamp;
//int tree[maxn<<2];
//
//void add_edge(int u,int v,int w)
//{
//	edge[u].push_back(make_pair(v,w));
//	edge[v].push_back(make_pair(u,w));
//}
//
//void pre_dfs(int u,int fa)
//{
//	parent[u]=fa;
//	dep[u]=dep[fa]+1;
//	siz[u]=1;
//	
//	for(auto [v,w]:edge[u])
//	{
//		if(v==fa)
//		{
//			continue;
//		}
//		
//		point_weight[v]=w;
//		
//		pre_dfs(v,u);
//		
//		siz[u]+=siz[v];
//		
//		if(siz[v]>siz[max_son[u]])
//		{
//			max_son[u]=v;
//		}
//	}
//}
//
//void build_heavy_chain(int u,int topf)
//{
//	top[u]=topf;
//	dfn[u]=++time_stamp;
//	rev[time_stamp]=u;
//	
//	if(max_son[u])
//	{
//		build_heavy_chain(max_son[u],topf);
//	}
//	
//	for(auto [v,w]:edge[u])
//	{
//		if(v==parent[u]||v==max_son[u])
//		{
//			continue;
//		}
//		
//		build_heavy_chain(v,v);
//	}
//}
//
//void push_up(int node)
//{
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
//	tree[node]=tree[left_node]^tree[right_node];
//}
//
//void build_segment_tree(int node,int start,int end)
//{
//	if(start==end)
//	{
//		tree[node]=point_weight[rev[node]];
//		return;
//	}
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
//	build_segment_tree(left_node,start,mid);
//	build_segment_tree(right_node,mid+1,end);
//	
//	push_up(node);
//}
//
//void update_point(int node,int start,int end,int idx,int val)
//{
//	if(start==end&&start==idx)
//	{
//		tree[node]=val;
//		return;
//	}
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
//	if(idx<=mid)
//	{
//		update_point(left_node,start,mid,idx,val);
//	}
//	else
//	{
//		update_point(right_node,mid+1,end,idx,val);
//	}
//	
//	push_up(node);
//}
//
//int query_point(int node,int start,int end,int l,int r)
//{
//	if(start>r||end<l)
//	{
//		return 0;
//	}
//	
//	if(start>=l&&end<=r)
//	{
//		return tree[node];
//	}
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
//	return query_point(left_node,start,mid,l,r)^query_point(right_node,mid+1,end,l,r);
//}
//
//int ask(int u,int v)
//{
//	vector <int> nodes;
//	
//	while(top[u]!=top[v])
//	{
//		
//	}
//}
//
//int main()
//{
//	ios_base::sync_with_stdio(false);
//	cin.tie(nullptr);
//	
//	cin>>n>>q;
//	for(int i=1;i<n;i++)
//	{
//		int u,v,w;
//		cin>>u>>v>>w;
//		
//		add_edge(u,v,w);
//	}
//	
//	while(q--)
//	{
//		int op;
//		cin>>op;
//		
//		if(op==1)
//		{
//			int u,v;
//			cin>>u>>v;
//			
//		}
//		else
//		{
//			int u,v,w;
//			cin>>u>>v>>w;
//			
//			if(dep[u]>dep[v])
//			{
//				swap(u,v);
//			}
//			
//			update_point(1,1,n,dfn[v],w);
//		}
//	}
//	return 0;
//}
