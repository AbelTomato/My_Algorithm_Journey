#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#include<numeric>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n;
const int maxn=2e5+10;
const int INF=INT_MAX;
int u,v,x,y;
struct edge
{
	int v;
	int x,y;
};
vector <edge> tree[maxn];
int ord[maxn];

bool cmp(int x,int y)
{
	return ord[x]<ord[y];
}

void dfs(int u,int fa)
{
	for(auto now_edge:tree[u])
	{
		int v=now_edge.v;
		int x=now_edge.x;
		int y=now_edge.y;
		if(v==fa)
			continue;
		
		if(u<v)
		{
			if(x>y)
				ord[v]=ord[u]-1;
			else if(x<y)
				ord[v]=ord[u]+1;
			else
				ord[v]=ord[u];
		}
		else
		{
			if(x>y)
				ord[v]=ord[u]+1;
			else if(x<y)
				ord[v]=ord[u]-1;
			else
				ord[v]=ord[u];
		}
		
		dfs(v,u);
	}
}

void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		tree[i].clear();
	}
	
	for(int i=1;i<n;i++)
	{
		cin>>u>>v>>x>>y;
		tree[u].push_back({v,x,y});
		tree[v].push_back({u,x,y});
	}
	
	ord[1]=0;
	dfs(1,-1);
	int indices[maxn];
	
	for(int i=1;i<=n;i++)
	{
		indices[i]=i;
	}
	
	sort(indices+1,indices+n+1,cmp);
	vector <int> ans(n+10);
	
//	for(int i=1;i<=n;i++)
//	{
//		cout<<i<<" "<<ord[i]<<"\n";
//	}
	
	for(int i=1;i<=n;i++)
	{
		ans[indices[i]]=i;
	}
	
	for(int i=1;i<=n;i++)
	{
		cout<<ans[i]<<" ";
	}
	cout<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
