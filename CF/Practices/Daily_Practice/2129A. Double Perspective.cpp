#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n;
const int maxn=6e3+10;
int a[maxn],b[maxn];
vector <pair<int,int>> edge[maxn];
int dfn[maxn],low[maxn];
int time_stamp;
bool removed[maxn];
bool exist[maxn];
int ans;
int cnt;

class segment_tree
{
private:
	int n;
	vector <int> tree;
	
	void push_up(int node)
	{
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		tree[node]=tree[left_node]+tree[right_node];
	}
	
	void build(int node,int start,int end)
	{
		if(start==end)
		{
			tree[node]=0;
			return;
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		build(left_node,start,mid);
		build(right_node,mid+1,end);
		
		push_up(node);
	}
	
public:
	segment_tree(const int size):n(size)
	{
		tree.resize((n<<2)+10);
		build(1,1,n);
	}
	
	void update(int node,int start,int end,int l,int r)
	{
		if(start>r||end<l)
		{
			return;
		}
		
		if(start>=l&&end<=r)
		{
			tree[node]=(end-start+1);
			return;
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		
		update(left_node,start,mid,l,r);
		update(right_node,mid+1,end,l,r);
		
		push_up(node);
	}
	
	int query(int node,int start,int end,int l,int r)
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
		
		return query(left_node,start,mid,l,r)+query(right_node,mid+1,end,l,r);
	}
};

void add_edge(int u,int v,int id)
{
	edge[u].push_back({v,id});
	edge[v].push_back({u,id});
}

void tarjan(int u,int fa)
{
	dfn[u]=low[u]=++time_stamp;
	
	for(auto [v,id]:edge[u])
	{
		if(v==fa||removed[id])
			continue;
		
		if(!dfn[v])
		{
			tarjan(v,u);
			low[u]=min(low[u],low[v]);
			
			if(low[v]<dfn[u])
			{
				cnt++;
				removed[id]=1;
			}
		}
		else
			low[u]=min(low[u],dfn[v]);
	}
}

void solve()		//真的solve了吗？
{
	cin>>n;
	cnt=0;
	time_stamp=0;
	for(int i=1;i<=2*n;i++)
	{
		removed[i]=0;
		exist[i]=0;
		dfn[i]=0;
		low[i]=0;
		edge[i].clear();
	}
	
	segment_tree st(2*n);
	
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		
		exist[a[i]]=exist[b[i]]=1;
		add_edge(a[i],b[i],i);
	}
	
	for(int i=1;i<=2*n;i++)
	{
		if(exist[i]&&(!dfn[i]))
			tarjan(i,-1);
	}
	
	for(int i=1;i<=n;i++)
	{
		if(!removed[i])
		{
			st.update(1,1,2*n,a[i],b[i]);
		}
	}
	
	cout<<n-cnt<<"\n";
	for(int i=1;i<=n;i++)
	{
		if(!removed[i])
			cout<<i<<" ";
	}
	cout<<"\n";
}

class union_find
{
private:
	int cnt;
	vector <int> parent;
	vector <int> rank;
	
public:
	union_find(const int n):cnt(n)
	{
		parent.resize(n+10);
		rank.resize(n+10,0);
		
		for(int i=1;i<=n;i++)
		{
			parent[i]=i;
		}
	}
	
	int find(int x)
	{
		if(parent[x]!=x)
		{
			parent[x]=find(parent[x]);
		}
		
		return parent[x];
	}
	
	void union_set(int x,int y)
	{
		int fx=find(x),fy=find(y);
		
		if(fx==fy)
			return;
		
		if(rank[fx]>rank[fy])
			parent[fy]=fx;
		else if(rank[fx]<rank[fy])
			parent[fx]=fy;
		else
			parent[fy]=fx;
		
		cnt--;
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
};

void Solve()
{
	cin>>n;
	union_find f(2*n);
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
	}
	
	vector <int> ans;
	for(int i=1;i<=n;i++)
	{
		int u=a[i],v=b[i];
		
		if(!f.check(u,v))
		{
			f.union_set(u,v);
			ans.push_back(i);
		}
	}
	
	cout<<ans.size()<<"\n";
	for(auto x:ans)
		cout<<x<<" ";
	cout<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		Solve();
	}
	
	return 0;
}
