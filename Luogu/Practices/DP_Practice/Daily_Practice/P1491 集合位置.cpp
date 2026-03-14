#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<queue>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
const int maxn=210;
int x[maxn],y[maxn];
vector <pair<int,double>> mp[maxn];
double first_dis[maxn];
double second_dis[maxn];
double dis[maxn];
int pre[maxn];
int cnt[maxn];
double ans=1e9;
bool flag[maxn][maxn];
struct state
{
	int node;
	double len;
	
	state (int n,double l):node(n),len(l){}
	
	bool operator > (const state& other)const
	{
		return len>other.len;
	}
};

void add_edge(int u,int v,double weight)
{
	mp[u].push_back(make_pair(v,weight));
	mp[v].push_back(make_pair(u,weight));
}

double dist(int x1,int y1,int x2,int y2)
{
	return sqrt((x1-x2)*(x1-x2)+(y1-y2)*(y1-y2));
}

//void dijkstra()
//{
//	priority_queue <state,vector<state>,greater<state>> pq;
//	pq.push(state(1,0));
//	first_dis[1]=0;
//	
//	while(!pq.empty())
//	{
//		state now=pq.top();
//		pq.pop();
//		int u=now.node;
//		double l=now.len;
//		if(l>second_dis[u])
//		{
//			continue;
//		}
//		
//		for(pair <int,double> next:mp[u])
//		{
//			int v=next.first;
//			double weight=next.second;
//			double new_l=l+weight;
//			
//			if(new_l<first_dis[v])
//			{
//				second_dis[v]=first_dis[v];
//				first_dis[v]=new_l;
//				pq.push(state(v,new_l));
//			}
//			else if(new_l>first_dis[v]&&new_l<second_dis[v])
//			{
//				second_dis[v]=new_l;
//				pq.push(state(v,new_l));
//			}
//		}
//	}
//}

void dijkstra1()
{
	priority_queue <state,vector<state>,greater<state>> q;
	q.push(state(1,0));
	dis[1]=0;
	
	while(!q.empty())
	{
		state now=q.top();
		q.pop();
		int u=now.node;
		double l=now.len;
		if(l>dis[u])
		{
			continue;
		}
		
		for(pair <int,double> next:mp[u])
		{
			int v=next.first;
			double weight=next.second;
			double new_l=l+weight;
			
			if(new_l<dis[v])
			{
				cnt[v]=1;
				dis[v]=new_l;
				pre[v]=u;
				q.push(state(v,new_l));
			}
			else if(new_l==dis[v])
			{
				cnt[v]++;
			}
		}
	}
}

double dijkstra2()
{
	priority_queue <state,vector<state>,greater<state>> q;
	q.push(state(1,0));
	dis[1]=0;
	
	while(!q.empty())
	{
		state now=q.top();
		q.pop();
		int u=now.node;
		double l=now.len;
//		cout<<u<<" "<<l<<endl;
		
		if(u==n)
		{
			return dis[u];
		}
		
		for(pair <int,double> next:mp[u])
		{
			int v=next.first;
			double weight=next.second;
			double new_l=l+weight;
			
			if(flag[u][v])
			{
				continue;
			}
			
			if(new_l<dis[v])
			{
				dis[v]=new_l;
				q.push(state(v,new_l));
			}
		}
	}
	return 1e9;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
	}
	for(int i=1;i<=m;i++)
	{
		int p,q;
		cin>>p>>q;
		if(p==q)
		{
			continue;
		}
		add_edge(p,q,dist(x[p],y[p],x[q],y[q]));
	}
	
	for(int i=1;i<=n;i++)
	{
		dis[i]=1e9;
	}
	
	dijkstra1();
	if(cnt[n]>=2)
	{
		cout<<fixed<<setprecision(2)<<dis[n];
		return 0;
	}
	
	int cur=n,last=pre[n];
	while(cur!=1)
	{
		for(int i=1;i<=n;i++)
		{
			dis[i]=1e9;
		}
		flag[last][cur]=1;
		ans=min(ans,dijkstra2());
		flag[last][cur]=0;
		cur=last;
		last=pre[cur];
	}
	
	if(ans==1e9)
	{
		cout<<-1;
	}
	else
	{
		cout<<fixed<<setprecision(2)<<ans;
	}
	
//	for(int i=1;i<=n;i++)
//	{
//		first_dis[i]=second_dis[i]=1e9;
//	}
	
	//dijkstra();
	
//	if(second_dis[n]==1e9)
//	{
//		cout<<-1;
//	}
//	else
//	{
//		cout<<fixed<<setprecision(2)<<second_dis[n];
//	}
	return 0;
}
