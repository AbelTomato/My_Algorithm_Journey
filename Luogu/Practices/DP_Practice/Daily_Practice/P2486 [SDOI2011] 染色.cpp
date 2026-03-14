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

int n,m;
const int maxn=1e5+10;
const int INVALID=INT_MAX;
vector <int> edge[maxn];
int dfn[maxn],top[maxn],rev[maxn];
int siz[maxn],max_son[maxn],parent[maxn],dep[maxn];
int col[maxn];
int time_stamp;
struct seg_node
{
	int left_col,right_col;
	int cnt;
	int lazy;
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
	
	tree[node].cnt=tree[left_node].cnt+tree[right_node].cnt;
	
	if(tree[left_node].right_col==tree[right_node].left_col)
	{
		tree[node].cnt--;
	}
	
	tree[node].left_col=tree[left_node].left_col;
	tree[node].right_col=tree[right_node].right_col;
}

void push_down(int node)
{
	if(tree[node].lazy!=INVALID)
	{
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		tree[left_node].left_col=tree[node].lazy;
		tree[left_node].right_col=tree[node].lazy;
		tree[left_node].lazy=tree[node].lazy;
		tree[left_node].cnt=1;
		
		tree[right_node].left_col=tree[node].lazy;
		tree[right_node].right_col=tree[node].lazy;
		tree[right_node].lazy=tree[node].lazy;
		tree[right_node].cnt=1;
		
		tree[node].lazy=INVALID;
	}
}

void build_segment_tree(int node,int start,int end)
{
	tree[node].lazy=INVALID;
	
	if(start==end)
	{
		tree[node].left_col=tree[node].right_col=col[rev[start]];
		tree[node].cnt=1;
		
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
		tree[node].cnt=1;
		tree[node].left_col=tree[node].right_col=val;
		tree[node].lazy=val;
		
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

seg_node merge_seg_node(seg_node left_node,seg_node right_node)
{
	seg_node node;
	
	node.cnt=left_node.cnt+right_node.cnt;
	
	if(left_node.right_col==right_node.left_col)
	{
		node.cnt--;
	}
	
	node.left_col=left_node.left_col;
	node.right_col=right_node.right_col;
	node.lazy=INVALID;
	
	return node;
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
	
	push_down(node);
	
	if(r<=mid)
	{
		return query(left_node,start,mid,l,r);
	}
	else if(l>mid)
	{
		return query(right_node,mid+1,end,l,r);
	}
	else
	{
		seg_node left_seg=query(left_node,start,mid,l,r);
		seg_node right_seg=query(right_node,mid+1,end,l,r);
		
		return merge_seg_node(left_seg,right_seg);
	}
}

void dyeing(int u,int v,int c)
{
	while(top[u]!=top[v])
	{
		if(dep[top[u]]<dep[top[v]])
		{
			swap(u,v);
		}
		
		int l=dfn[top[u]];
		int r=dfn[u];
		
		update(1,1,n,l,r,c);
		
		u=parent[top[u]];
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
	int l=dfn[u];
	int r=dfn[v];
	
	update(1,1,n,l,r,c);
}

int ask(int u,int v)
{
	int f1=-1,f2=-1;
	int ans=0;
	
	while(top[u]!=top[v])
	{
		if(dep[top[u]]<dep[top[v]])
		{
			swap(u,v);
			swap(f1,f2);
		}
		
		int l=dfn[top[u]];
		int r=dfn[u];
		
		seg_node seg=query(1,1,n,l,r);
		
		ans+=seg.cnt;
		
		if(f1!=-1&&seg.right_col==f1)
		{
			ans--;
		}
		
		f1=seg.left_col;
		
		u=parent[top[u]];
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
		swap(f1,f2);
	}
	
	int l=dfn[u];
	int r=dfn[v];
	
	seg_node seg=query(1,1,n,l,r);
	
	ans+=seg.cnt;
	
	if(f1!=-1&&seg.left_col==f1)
	{
		ans--;
	}
	if(f2!=-1&&seg.right_col==f2)
	{
		ans--;
	}
	
	return ans;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	
	for(int i=1;i<=(n<<2);i++)
	{
		tree[i].lazy=INVALID;
	}
	
	for(int i=1;i<=n;i++)
	{
		cin>>col[i];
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
		char op;
		cin>>op;
		
		if(op=='C')
		{
			int a,b,c;
			cin>>a>>b>>c;
			
			dyeing(a,b,c);
		}
		else
		{
			int a,b;
			cin>>a>>b;
			
			cout<<ask(a,b)<<"\n";
		}
	}
	
	return 0;
}
