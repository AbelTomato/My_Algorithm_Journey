#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<deque>
#include<unordered_set>
#include<unordered_map>
#include<climits>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n,m,c,k;
int sx,sy;
const int maxn=2e3+10;
const int maxc=20;
const int INF=INT_MAX;
string mp[maxn];
int flag[maxn][maxn];
bool vis[maxn][maxn];
int dis[maxc][maxc];
int first_dis[maxn][maxn];
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
struct state
{
	int x,y;
	int cnt;
	int cost;
};

int dfs(int x,int y)
{
	vis[x][y]=1;
	int res=0;
	if(flag[x][y])
		res++;
	
	for(int i=1;i<=4;i++)
	{
		int x1=x+dx[i],y1=y+dy[i];
		if(x1<0||x1>=n||y1<0||y1>=m)
			continue;
		if(mp[x1][y1]=='2')
			continue;
		
		if(!vis[x1][y1])
		{
			res+=dfs(x1,y1);
		}
	}
	
	return res;
}

int bfs(int x,int y)
{
	
}

void solve()
{
	cin>>n>>m>>c>>k;
	cin>>sx>>sy;
	for(int i=0;i<n;i++)				//初始化
	{
		for(int j=0;j<m;j++)
			flag[i][j]=vis[i][j]=0;
	}
	for(int i=1;i<=c;i++)
	{
		for(int j=1;j<=c;j++)
			dis[i][j]=INF;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
			first_dis[i][j]=INF;
	}
	
	for(int i=0;i<n;i++)
		cin>>mp[i];
	for(int i=1;i<=c;i++)
	{
		int x,y;
		cin>>x>>y;
		flag[x-1][y-1]=i;
	}
	sx--,sy--;
	
	deque <state> q;
	vector <pair<int,int>> grid;
	q.push_back({sx,sy,0,0});
	first_dis[sx][sy]=0;
	
	while(!q.empty())
	{
		state now=q.front();
		q.pop_front();
		int x1=now.x;
		int y1=now.y;
		int now_cost=now.cost;
		
		for(int i=1;i<=4;i++)
		{
			int x2=x1+dx[i],y2=y1+dy[i];
			if(x2<0||x2>=n||y2<0||y2>=m)
				continue;
			
			char val1=mp[x1][y1],val2=mp[x2][y2];
			if(val2=='2')
				continue;
			
			int extra_cost=0;
			if(val1=='1'||val2=='1')
				extra_cost++;
			
			int new_cost=now_cost+extra_cost;
			
			if(new_cost<first_dis[x2][y2])
			{
				if(flag[x2][y2]&&first_dis[x2][y2]==INF)
					grid.push_back({x2,y2});
				
				first_dis[x2][y2]=new_cost;
				if(extra_cost)
					q.push_back({x2,y2,0,new_cost});
				else
					q.push_front({x2,y2,0,new_cost});
			}
		}
	}

	if((int)grid.size()<k)
		return void(cout<<"-1\n");
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
		solve();
	
	return 0;
}
