#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<deque>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=3e3+10;
const ll INF=1e9;
vector <pair<int,ll>> edge[maxn];
ll dis[maxn][maxn],h[maxn];
deque <ll> q;
bool in_queue[maxn];
int cnt[maxn];
bool flag;
struct state
{
	int node;
	ll len;
	
	state(const int n,const ll l):node(n),len(l){}
	
	bool operator > (const state other)const
	{
		return len>other.len;
	}
};

void add_edge(int u,int v,int w)
{
	edge[u].push_back(make_pair(v,w));
}

void spfa()
{
	q.push_back(0);
	in_queue[0]=true;
	cnt[0]=1;
	int sum=0;
	
	while(!q.empty())
	{
		int u=q.front();
		double avg=sum/q.size();
		
		if(h[u]>avg)
		{
			q.pop_front();
			q.push_back(u);
			continue;
		}
		
		q.pop_front();
		in_queue[u]=false;
		sum-=h[u];
		
		for(auto [v,w]:edge[u])
		{
			if(h[u]+w<h[v])
			{
				h[v]=h[u]+w;
				
				if(!in_queue[v])
				{
					if(!q.empty()&&h[v]<h[q.front()])
					{
						q.push_front(v);
					}
					else
					{
						if(rand()%2==0)
						{
							q.push_back(v);
						}
						else
						{
							q.push_front(v);
						}
					}
					
					in_queue[v]=true;
					cnt[v]++;
					sum+=h[v];
					
					if(cnt[v]>=n)
					{
						flag=true;
						return;
					}
				}
			}
		}
	}
}

void dijkstra(int x)
{
	priority_queue <state,vector<state>,greater<state>> q;
	q.push({x,0});
	
	while(!q.empty())
	{
		int u=q.top().node;
		ll now_len=q.top().len;
		q.pop();
		
		if(now_len>dis[x][u])
		{
			continue;
		}
		
		for(auto [v,w]:edge[u])
		{
			ll next_len=now_len+w;
			
			if(next_len<dis[x][v])
			{
				dis[x][v]=next_len;
				q.push({v,next_len});
			}
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		int u,v,w;
		cin>>u>>v>>w;
		
		add_edge(u,v,w);
	}
	
	for(int i=1;i<=n;i++)		//建立超级源点与其他节点的边，权重为0
	{
		add_edge(0,i,0);
	}
	
	for(int i=1;i<=n;i++)
	{
		h[i]=INF;
	}
	
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(i==j)
			{
				dis[i][j]=0;
			}
			else
			{
				dis[i][j]=INF;
			}
		}
	}
	
	spfa();
	
	if(flag)
	{
		cout<<-1;
		return 0;
	}
	
	for(int u=1;u<=n;u++)
	{
		int siz=edge[u].size();
		
		for(int i=0;i<siz;i++)
		{
			auto [v,w]=edge[u][i];
			ll new_w=w+h[u]-h[v];
			
			edge[u][i]=make_pair(v,new_w);
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		dijkstra(i);
	}
	
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(dis[i][j]!=INF)
			{
				dis[i][j]=dis[i][j]-h[i]+h[j];
			}
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		ll sum=0;
		
		for(int j=1;j<=n;j++)
		{
			sum+=j*dis[i][j];
		}
		
		cout<<sum<<"\n";
	}
	return 0;
}
