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
int n,r;
const int maxn=5010;
vector <pair<int,int>> mp[maxn];
int dis1[maxn],dis2[maxn];		//存储最短、次短路径长度
struct state
{
	int node;
	int len;
	
	state (int n,int l):node(n),len(l){}
	
	bool operator > (const state& other)const
	{
		return len>other.len;
	}
};

void add_edge(int u,int v,int weight)
{
	mp[u].push_back(make_pair(v,weight));
	mp[v].push_back(make_pair(u,weight));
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
			int weight=next.second;
			int new_l=l+weight;
			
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
	
	cin>>n>>r;
	for(int i=1;i<=r;i++)
	{
		int a,b,d;
		cin>>a>>b>>d;
		add_edge(a,b,d);
	}
	
	dijkstra();
	
	cout<<dis2[n];
	return 0;
}
