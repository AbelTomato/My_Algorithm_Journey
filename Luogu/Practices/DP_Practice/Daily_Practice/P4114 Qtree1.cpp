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

int n;
const int maxn=1e5+10;
const int INF=-1e9;
vector <pair<int,int>> edge[maxn];
int dfn[maxn],top[maxn],rev[maxn];
int dep[maxn],siz[maxn],max_son[maxn],parent[maxn];
int time_stamp;
int u[maxn],v[maxn];
vector <int> w;

void add_edge(int u,int v,int w)
{
	edge[u].push_back(make_pair(v,w));
	edge[v].push_back(make_pair(u,w));
}

class segment_tree
{
private:
	int n;
	vector <int> tree;
	vector <int> weight;
	
	void push_up(int node)
	{
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		tree[node]=max(tree[left_node],tree[right_node]);
	}
	
	void build(int node,int start,int end)
	{
		tree[node]=INF;
		
		if(start==end)
		{
			tree[node]=weight[rev[start]];
			return;
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		build(left_node,start,mid);
		build(right_node,mid+1,end);
		
		push_up(node);
	}
	
	void update(int node,int start,int end,int idx,int val)
	{
		if(start==end&&start==idx)
		{
			tree[node]=val;
			return;
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		if(idx<=mid)
		{
			update(left_node,start,mid,idx,val);
		}
		else
		{
			update(right_node,mid+1,end,idx,val);
		}
		
		push_up(node);
	}
	
	int query(int node,int start,int end,int l,int r)
	{
		if(start>r||end<l)
		{
			return INF;
		}
		
		if(start>=l&&end<=r)
		{
			return tree[node];
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		return max(query(left_node,start,mid,l,r),query(right_node,mid+1,end,l,r));
	}
	
public:
	segment_tree(const vector <int>& w):weight(w)
	{
		n=w.size();
		tree.resize((n<<2)+10);
		build(1,1,n);
	}
	
	void change(int idx,int val)
	{
		update(1,1,n,idx,val);
	}
	
	int get_max(int l,int r)
	{
		return query(1,1,n,l,r);
	}
};

void pre_dfs(int u,int fa)
{
	parent[u]=fa;
	dep[u]=dep[fa]+1;
	siz[u]=1;
	
	for(auto [v,weight]:edge[u])
	{
		if(v==fa)
		{
			continue;
		}
		
		w[v]=weight;
		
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
	
	for(auto [v,weight]:edge[u])
	{
		if(v==parent[u]||v==max_son[u])
		{
			continue;
		}
		
		build_heavy_chain(v,v);
	}
}

int ask(int u,int v,segment_tree& st)
{
	int res=INF;
	
	while(top[u]!=top[v])
	{
		if(dep[top[u]]<dep[top[v]])
		{
			swap(u,v);
		}
		
		int l=dfn[top[u]];
		int r=dfn[u];
		
		res=max(res,st.get_max(l,r));
		
		u=parent[top[u]];
	}
	
	if(dep[u]>dep[v])
	{
		swap(u,v);
	}
	
	int l=dfn[u]+1;
	int r=dfn[v];
	
	res=max(res,st.get_max(l,r));
	
	return res;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	w.resize(n+10);
	
	for(int i=1;i<n;i++)
	{
		int w;
		cin>>u[i]>>v[i]>>w;
		
		add_edge(u[i],v[i],w);
	}
	
	pre_dfs(1,0);
	
	build_heavy_chain(1,1);
	
	segment_tree st(w);
	
	string op;
	while(cin>>op&&op!="DONE")
	{
		if(op=="CHANGE")
		{
			int i,t;
			cin>>i>>t;
			
			int p=u[i],q=v[i];
			if(dep[p]<dep[q])
			{
				swap(p,q);
			}
			
			st.change(dfn[p],t);
		}
		else
		{
			int a,b;
			cin>>a>>b;
			
			if(a==b)
			{
				cout<<"0\n";
			}
			else
			{
				cout<<ask(a,b,st)<<"\n";
			}
		}
	}
	
	return 0;
}
