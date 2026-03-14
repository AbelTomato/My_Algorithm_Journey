#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=1e4+10;
vector <pair<int,int>> edge[maxn];
int col[maxn];
int past_len[maxn];
struct state
{
	int node;
	int len;
};

void add_edge(int u,int v,int w)
{
	edge[u].push_back(make_pair(v,w));
	edge[v].push_back(make_pair(u,w));
}

void dfs(int c,int len,int u,int fa)
{
	if(len==0||len==2)
	{
		if(len==past_len[u])
		{
			return;
		}
		else
		{
			past_len[u]=len;
			col[u]=c;
		}
	}
	
	for(auto [v,w]:edge[u])
	{
		if(v==fa)
		{
			continue;
		}
		
		dfs(c,len+w,v,u);
	}
}

void bfs(int u,int c)
{
	queue <state> q;
	q.push({u,0});
	
	while(!q.empty())
	{
		int now_node=q.front().node;
		int now_len=q.front().len;
		q.pop();
		cout<<now_node<<endl;
		
		if(now_len==0||now_len==2)
		{
			col[now_node]=c;
			past_len[now_node]=now_len;
		}
		
		for(auto [next_node,weight]:edge[now_node])
		{
			int next_len=now_len+weight;
			
			if(past_len[next_node]==-1)
			{
				past_len[next_node]=next_len;
				col[next_node]=c;
				q.push({next_node,next_len});
			}
		}
	}
}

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
		int rtx=find(x);
		int rty=find(y);
		
		if(rank[rtx]>rank[rty])
		{
			parent[rty]=rtx;
		}
		else if(rank[rtx]<rank[rty])
		{
			parent[rtx]=rty;
		}
		else
		{
			parent[rty]=rtx;
			rank[rtx]++;
		}
		
		cnt--;
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
	
	int get_cnt()
	{
		return cnt;
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	memset(past_len,-1,sizeof(past_len));
	union_find f(n);
	
	for(int i=1;i<=m;i++)
	{
		char opt;
		int p,q;
		cin>>opt>>p>>q;
		
		if(opt=='F')
		{
			add_edge(p,q,0);
		}
		else
		{
			add_edge(p,q,1);
		}
	}
	
	for(int u=1;u<=n;u++)
	{
		for(auto [v,w]:edge[u])
		{
			if(w==1)
			{
				for(auto [k,ww]:edge[v])
				{
					if(ww==1&&(!f.check(u,k)))
					{
						f.union_set(u,k);
					}
				}
			}
		}
	}
	
	for(int u=1;u<=n;u++)
	{
		for(auto [v,w]:edge[u])
		{
			if(w==0&&(!f.check(u,v)))
			{
				f.union_set(u,v);
			}
		}
	}
	
	cout<<f.get_cnt();
	
//	int col_cnt=0;
//	for(int i=1;i<=n;i++)
//	{
//		if(!col[i])
//		{
//			col_cnt++;
//			dfs(col_cnt,0,i,-1);
//			bfs(i,col_cnt);
//		}
//	}
	
//	cout<<col_cnt;
	
	return 0;
}
