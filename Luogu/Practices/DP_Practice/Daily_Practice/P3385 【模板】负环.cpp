#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#include<queue>
#include<deque>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n,m;
const int maxn=2e3+10;
const int INF=INT_MAX/2;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	
	while(t--)				//SPFA算法(SLF优化)
	{
		cin>>n>>m;
		
		vector <pair<int,int>> edge[maxn];
		for(int i=1;i<=m;i++)
		{
			int u,v,w;
			cin>>u>>v>>w;
			
			edge[u].push_back(make_pair(v,w));
			if(w>=0)
			{
				edge[v].push_back(make_pair(u,w));
			}
		}
		
		int dis[maxn];
		bool in_queue[maxn];
		int count[maxn];
		int sum=0;
		deque <int> q;
		q.push_back(1);
		for(int i=1;i<=n;i++)
		{
			in_queue[i]=false;
		}
		in_queue[1]=true;
		for(int i=1;i<=n;i++)
		{
			count[i]=0;
		}
		count[1]=1;
		for(int i=1;i<=n;i++)
		{
			dis[i]=INF;
		}
		dis[1]=0;
		
		bool flag=false;
		
		while(!q.empty())
		{
			int u=q.front();
			
			double avg=sum/q.size();
			if(dis[u]>avg)				//LLL优化
			{
				q.pop_front();
				q.push_back(u);
				continue;
			}
			
			q.pop_front();
			in_queue[u]=false;
			sum-=dis[u];
			
			for(auto [v,w]:edge[u])
			{
				if(dis[u]+w<dis[v])
				{
					dis[v]=dis[u]+w;
					if(!in_queue[v])
					{
						if(!q.empty()&&dis[v]<dis[q.front()])
						{
							q.push_front(v);
						}
						else
						{
							if(rand()%2==0)				//随机化优化
							{
								q.push_back(v);
							}
							else
							{
								q.push_front(v);
							}
						}
						
						in_queue[v]=true;
						count[v]++;
						sum+=dis[v];
						
						if(count[v]>=n)
						{
							flag=true;
							break;
						}
					}
				}
			}
				
			if(flag)
			{
				break;
			}
		}
		
		if(flag)
		{
			cout<<"YES\n";
		}
		else
		{
			cout<<"NO\n";
		}
	}
	
//	while(t--)				//SPFA算法
//	{
//		cin>>n>>m;
//		
//		vector <pair<int,int>> edge[maxn];
//		for(int i=1;i<=m;i++)
//		{
//			int u,v,w;
//			cin>>u>>v>>w;
//			
//			edge[u].push_back(make_pair(v,w));
//			if(w>=0)
//			{
//				edge[v].push_back(make_pair(u,w));
//			}
//		}
//		
//		int dis[maxn];
//		bool in_queue[maxn];
//		int count[maxn];
//		queue <int> q;
//		q.push(1);
//		for(int i=1;i<=n;i++)
//		{
//			in_queue[i]=false;
//		}
//		in_queue[1]=true;
//		for(int i=1;i<=n;i++)
//		{
//			count[i]=0;
//		}
//		count[1]=1;
//		for(int i=1;i<=n;i++)
//		{
//			dis[i]=INF;
//		}
//		dis[1]=0;
//		
//		bool flag=false;
//		
//		while(!q.empty())
//		{
//			int u=q.front();
//			q.pop();
//			in_queue[u]=false;
//			
//			for(auto [v,w]:edge[u])
//			{
//				if(dis[u]+w<dis[v])
//				{
//					dis[v]=dis[u]+w;
//					if(!in_queue[v])
//					{
//						in_queue[v]=true;
//						q.push(v);
//						count[v]++;
//						
//						if(count[v]>=n)
//						{
//							flag=true;
//							break;
//						}
//					}
//				}
//			}
//			
//			if(flag)
//			{
//				break;
//			}
//		}
//		
//		if(flag)
//		{
//			cout<<"YES\n";
//		}
//		else
//		{
//			cout<<"NO\n";
//		}
//	}
	
//	while(t--)					Bellman-ford算法
//	{
//		cin>>n>>m;
//		
//		vector <pair<int,int>> edge[maxn];
//		
//		for(int i=1;i<=m;i++)
//		{
//			int u,v,w;
//			cin>>u>>v>>w;
//			
//			if(w>=0)
//			{
//				edge[u].push_back(make_pair(v,w));
//				edge[v].push_back(make_pair(u,w));
//			}
//			else
//			{
//				edge[u].push_back(make_pair(v,w));
//			}
//		}
//		
//		for(int i=1;i<=n;i++)
//		{
//			if(i==1)
//			{
//				dis[i]=0;
//			}
//			else
//			{
//				dis[i]=INF;
//			}
//		}
//		
//		for(int i=1;i<n;i++)
//		{
//			bool updated=false;
//			
//			for(int u=1;u<=n;u++)
//			{
//				if(dis[u]==INF)
//				{
//					continue;
//				}
//				
//				for(auto [v,w]:edge[u])
//				{
//					if(dis[u]+w<dis[v])
//					{
//						updated=true;
//						dis[v]=dis[u]+w;
//					}
//				}
//			}
//			
//			if(!updated)
//			{
//				break;
//			}
//		}
//		
//		bool flag=false;
//		for(int u=1;u<=n;u++)
//		{
//			for(auto [v,w]:edge[u])
//			{
//				if(dis[u]==INF)
//				{
//					continue;
//				}
//				
//				if(dis[u]+w<dis[v])
//				{
//					flag=true;
//					dis[v]=dis[u]+w;
//					break;
//				}
//			}
//			
//			if(flag)
//			{
//				break;
//			}
//		}
//		
//		if(flag)
//		{
//			cout<<"YES\n";
//		}
//		else
//		{
//			cout<<"NO\n";
//		}
//	}
	
	return 0;
}
