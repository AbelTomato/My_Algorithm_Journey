#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<stack>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m,p;

class union_find
{
private:
	vector <int> parent;
	vector <int> rank;
	int cnt;
	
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
		int rootx=find(x);
		int rooty=find(y);
		
		if(rank[rootx]>rank[rooty])
		{
			parent[rooty]=rootx;
		}
		else if(rank[rootx]<rank[rooty])
		{
			parent[rootx]=rooty;
		}
		else
		{
			parent[rooty]=rootx;
			rank[x]++;
		}
		
		cnt--;
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
};

const int maxn=5e3+10;
vector <int> edge[maxn];
int dfn[maxn],low[maxn];
int time_stamp;
bool in_stack[maxn];
stack <int> s;
int scc_id[maxn],scc_cnt;

void tarjan(int u,int fa)
{
	dfn[u]=low[u]=++time_stamp;
	s.push(u);
	in_stack[u]=true;
	
	for(int v:edge[u])
	{
//		if(v==fa)
//		{
//			continue;
//		}
		
		if(!dfn[v])
		{
			tarjan(v,u);
			low[u]=min(low[u],low[v]);
		}
		else if(in_stack[v])
		{
			low[u]=min(low[u],dfn[v]);
		}
	}
	
	if(dfn[u]==low[u])
	{
		scc_cnt++;
		int v;
		
		do
		{
			v=s.top();
			s.pop();
			in_stack[v]=false;
			scc_id[v]=scc_cnt;
		}
		while(v!=u);
	}
}

void add_edge(int u,int v)
{
	edge[u].push_back(v);
	edge[v].push_back(u);
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
//	cin>>n>>m>>p;				Solution1:并查集
//	union_find f(n);
//	
//	while(m--)
//	{
//		int i,j;
//		cin>>i>>j;
//		
//		f.union_set(i,j);
//	}
//	
//	while(p--)
//	{
//		int i,j;
//		cin>>i>>j;
//		
//		if(f.check(i,j))
//		{
//			cout<<"Yes\n";
//		}
//		else
//		{
//			cout<<"No\n";
//		}
//	}
//	
	
	cin>>n>>m>>p;
	
	for(int i=1;i<=m;i++)
	{
		int u,v;
		cin>>u>>v;
		
		add_edge(u,v);
	}
	
	for(int i=1;i<=n;i++)
	{
		if(!dfn[i])
		{
			tarjan(i,-1);
		}
	}
	
	for(int i=1;i<=p;i++)
	{
		int u,v;
		cin>>u>>v;
		
		if(scc_id[u]==scc_id[v])
		{
			cout<<"Yes\n";
		}
		else
		{
			cout<<"No\n";
		}
	}
	
//	for(int i=1;i<=n;i++)
//	{
//		cout<<scc_id[i]<<endl;
//	}
	return 0;
}
