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
const int maxn=3e5+10;
vector <int> edge[maxn];
vector <pair<int,int>> war;
int dfn[maxn],top[maxn],dep[maxn];
int siz[maxn],max_son[maxn],parent[maxn];
int time_stamp;
struct seg_node
{
	ll sum;
	ll lazy;
	int len;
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

void apply(int node,int len,int val)
{
	tree[node].sum+=len*val;
	tree[node].lazy+=val;
}

void push_up(int node)
{
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	tree[node].sum=tree[left_node].sum+tree[right_node].sum;
}

void build_segment_tree(int node,int start,int end)
{
	tree[node].lazy=0;
	tree[node].sum=0;
	tree[node].len=end-start+1;
	
	if(start==end)
	{
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	build_segment_tree(left_node,start,mid);
	build_segment_tree(right_node,mid+1,end);
}

void push_down(int node)
{
	if(tree[node].lazy)
	{
		int val=tree[node].lazy;
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		apply(left_node,tree[left_node].len,val);
		apply(right_node,tree[right_node].len,val);
		
		tree[node].lazy=0;
	}
}

void update(int node,int start,int end,int l,int r,int val)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		apply(node,tree[node].len,val);
		return;
	}
	
	push_down(node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	update(left_node,start,mid,l,r,val);
	update(right_node,mid+1,end,l,r,val);
	
	push_up(node);
}

ll query(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return 0;
	}
	
	if(start>=l&&end<=r)
	{
		return tree[node].sum;
	}
	
	push_down(node);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	return query(left_node,start,mid,l,r)+query(right_node,mid+1,end,l,r);
}

void change(int u,int v,int val)
{
	while(top[u]!=top[v])
	{
		if(dep[top[u]]<dep[top[v]])
		{
			swap(u,v);
		}
		
		int l=dfn[top[u]];
		int r=dfn[u];
		
		update(1,1,n,l,r,val);
		
		u=parent[top[u]];
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
//	cout<<u<<" "<<v<<endl;
	
	int l=dfn[u]+1;
	int r=dfn[v];
	
	update(1,1,n,l,r,val);
}

ll ask(int u,int v)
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
		
		res+=query(1,1,n,l,r);
		
		u=parent[top[u]];
		
		if(res>0)
		{
			return res;
		}
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
	int l=dfn[u]+1;
	int r=dfn[v];
	
	res+=query(1,1,n,l,r);
	
	return res;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	
	for(int i=1;i<n;i++)
	{
		int p,q;
		cin>>p>>q;
		
		add_edge(p,q);
	}
	
	pre_dfs(1,0);
	
	build_heavy_chain(1,1);
	
	build_segment_tree(1,1,n);
	
	war.push_back(make_pair(0,0));
	
	while(m--)
	{
		char op;
		cin>>op;
		
		if(op=='Q')
		{
			int p,q;
			cin>>p>>q;
			
			if(ask(p,q))
			{
				cout<<"No\n";
			}
			else
			{
				cout<<"Yes\n";
			}
		}
		else if(op=='C')
		{
			int p,q;
			cin>>p>>q;
			
			war.push_back(make_pair(p,q));
			
			change(p,q,1);
		}
		else
		{
			int x;
			cin>>x;
			
			int p=war[x].first;
			int q=war[x].second;
			
			change(p,q,-1);
		}
	}
	
	return 0;
}
