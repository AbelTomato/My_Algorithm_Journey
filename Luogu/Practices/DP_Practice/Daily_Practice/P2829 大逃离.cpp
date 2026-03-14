#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<queue>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m,k;
const int maxn=5010;
vector <pair<int,int>> mp[maxn];
int degree[maxn];
int dis1[maxn],dis2[maxn];
map <pair<int,int>,bool> flag;
bool mark[maxn][maxn];
struct state
{
	int node;
	int len;;
	
	state (int n,int l):node(n),len(l){}
	
	bool operator > (const state& other)const
	{
		return len>other.len;
	}
};

void add_edge(int u,int v,int w)
{
	mp[u].push_back(make_pair(v,w));
	mp[v].push_back(make_pair(u,w));
//	pair <int,int> p1=make_pair(u,v),p2=make_pair(v,u);
	if((!mark[u][v])&&(!mark[v][u]))
	{
		mark[u][v]=mark[v][u]=1;
		degree[u]++;
		degree[v]++;
	}
//	if((!flag[p1])&&(!flag[p2]))
//	{
//		flag[p1]=flag[p1]=1;
//		degree[u]++;
//		degree[v]++;
//	}
}

void dijkstra()
{
	priority_queue <state,vector<state>,greater<state>> q;
	q.push(state(1,0));
	
	for(int i=1;i<=n;i++)
	{
		dis1[i]=dis2[i]=1e9;
	}
	dis1[1]=0;
	
	while(!q.empty())
	{
		state now=q.top();
		q.pop();
		int u=now.node;
		int l=now.len;
		
		if(l>dis2[u])
		{
			continue;
		}
		
		for(pair <int,int> next:mp[u])
		{
			int v=next.first;
			int w=next.second;
			int new_l=l+w;
			
			if(degree[v]<k&&v!=1&&v!=n)
			{
				continue;
			}
			
			if(new_l<dis1[v])
			{
				dis2[v]=dis1[v];
				dis1[v]=new_l;
				q.push(state(v,new_l));
			}
			else if(new_l>dis1[v]&&new_l<dis2[v])
			{
				dis2[v]=new_l;
				q.push(state(v,new_l));
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m>>k;
	for(int i=1;i<=m;i++)
	{
		int u,v,w;
		cin>>u>>v>>w;
		add_edge(u,v,w);
	}
	
	dijkstra();
	
	if(dis2[n]==1e9)
	{
		cout<<-1;
	}
	else
	{
		cout<<dis2[n];
	}
	return 0;
}
