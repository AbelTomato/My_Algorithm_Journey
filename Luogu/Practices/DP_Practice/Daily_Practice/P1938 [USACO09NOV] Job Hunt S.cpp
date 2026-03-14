#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int d,p,c,f,s;
int dis[250];
int maxn;
bool flag;
int ans;
struct str
{
	vector <pair<int,int>> edge;
	int indegree;
	int outdegree;
}mp[250];
void add_edge(int u,int v,int weight)
{
	mp[u].outdegree++;
	if(u!=0)
	{
		mp[v].indegree++;
	}
	mp[u].edge.push_back(make_pair(v,weight));
}
struct state
{
	int node;
	int len;
	state (int n,int l):node(n),len(l){}
	bool operator <(const state& other)const
	{
		return len<other.len;
	}
};
void dijkstra()
{
	memset(dis,-1,sizeof(dis));
	dis[0]=0;
	priority_queue <state,vector<state>,less<state>> pq;
	pq.push(state(0,0));
	while(!pq.empty())
	{
		int now_node=pq.top().node;
		int now_len=pq.top().len;
		pq.pop();
		if(now_len>maxn)
		{
			flag=true;
			break;
		}
		int cnt=mp[now_node].edge.size();
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node].edge[i].first;
			int weight=mp[now_node].edge[i].second;
			if(now_len+weight>dis[next_node])
			{
				dis[next_node]=now_len+weight;
				pq.push(state(next_node,dis[next_node]));
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>d>>p>>c>>f>>s;
	maxn=d*c;
	add_edge(0,s,d);
	for(int i=1;i<=p;i++)
	{
		int a,b;
		cin>>a>>b;
		add_edge(a,b,d);
	}
	for(int i=1;i<=f;i++)
	{
		int j,k,t;
		cin>>j>>k>>t;
		add_edge(j,k,d-t);
	}
	dijkstra();
	if(flag)
	{
		cout<<-1;
	}
	else
	{
		for(int i=1;i<=c;i++)
		{
			ans=max(ans,dis[i]);
		}
		cout<<ans;
	}
	return 0;
}
