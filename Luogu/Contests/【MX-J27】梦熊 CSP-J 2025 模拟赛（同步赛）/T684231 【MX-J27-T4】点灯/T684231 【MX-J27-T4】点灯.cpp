#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int c,t;
int n,m,o;
int u,v,w;
const int maxn=25010;
const int INF=INT_MAX;
vector <pair<int,int>> graph[maxn];

void add_edge(int u,int v,int w)
{
	graph[u].push_back({v,w});
	graph[v].push_back({u,w});
}

void solve()
{
	cin>>n>>m>>o;
	for(int i=1;i<=n;i++)
	{
		graph[i].clear();
	}
	for(int i=1;i<=m;i++)
	{
		cin>>u>>v>>w;
		add_edge(u,v,w);
	}
	
	bool is_avali=false;
	for(auto [v,w]:graph[1])
	{
		if(w<=1)
		{
			is_avali=true;
			break;
		}
	}
	
	if(!is_avali)
		return void(cout<<"-1\n");
	else if(o==0)
		return void(cout<<"0\n");
	else
	{
		int ans=0;
		for(int u=1;u<=n;u++)
		{
			int minw=INF;
			for(auto [v,w]:graph[u])
				minw=min(minw,w);
			ans=max(ans,minw);
		}
		
		cout<<ans+1<<"\n";
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
//	freopen("lamplighter5.in","r",stdin);
//	freopen("lamplighter5.out","w",stdout);
	
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
