#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int n,m;
const int maxn=2e5+10;
string s;
int start;
vector <int> edge[maxn];
int dis[maxn];
struct state
{
	int node;
	int len;
	vector <int> d_nodes;
	
	bool operator > (const state& other)const
	{
		return len>other.len;
	}
};

void add_edge(int u,int v)
{
	edge[u].push_back(v);
	edge[v].push_back(u);
}

void dijkstra(int start)
{
	priority_queue <state,vector<state>,greater<state>> q;
	vector <int> a;
	q.push({start,0,a});
	dis[start]=0;
	
	while(!q.empty())
	{
		state now=q.top();
		q.pop();
		int u=now.node;
		int now_len=now.len;
		
		for(auto v:edge[u])
		{
			int next_len=now_len+1;
			
			if(s[v-1]=='D')
			{
				vector <int> d_nodes=now.d_nodes;
				d_nodes.push_back(v);
				
				if(dis[v]==-1)
			}
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	memset(dis,-1,sizeof(dis));
	for(int i=1;i<=m;i++)
	{
		int u,v;
		cin>>u>>v;
		add_edge(u,v);
	}
	cin>>s;
	
	for(int i=0;i<n;i++)
	{
		if(s[i]=='S')
		{
			start=i+1;
			break;
		}
	}
	
	dijkstra(start);
	
	
	return 0;
}
