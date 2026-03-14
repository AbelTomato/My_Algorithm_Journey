#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<bitset>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m,a,b;
const int maxn=410;
vector <int> mp[maxn][maxn];
int lock[maxn][maxn];
int key[maxn][maxn];
bitset <1000000010> flag;
bool mark[maxn][maxn];
int k,t,p,q;
struct str
{
	int x,y;
	int id;
}magic[10];
int dis[maxn][maxn];
void bfs()
{
	queue <pair<int,int>> qu;
	if(q==0)
	{
		qu.push(make_pair(1,1));
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				dis[i][j]=1e9;
			}
		}
		dis[1][1]=0;
		while(!qu.empty())
		{
			int x1=qu.front().first;
			int y1=qu.front().second;
			qu.pop();
			int x2,y2;
			for(int j:mp[x1][y1])
			{
				if(j==1)
				{
					x2=x1-1;
					y2=y1;
				}
				else if(j==2)
				{
					x2=x1+1;
					y2=y1;
				}
				else if(j==3)
				{
					x2=x1;
					y2=y1-1;
				}
				else if(j==4)
				{
					x2=x1;
					y2=y1+1;
				}
				if(x2>=1&&x2<=n&&y2>=1&&y2<=m)
				{
					if(dis[x1][y1]+1<dis[x2][y2])
					{
						dis[x2][y2]=dis[x1][y1]+1;
						qu.push(make_pair(x2,y2));
					}
				}
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m>>a>>b;
	cin>>k>>t>>p>>q;
	for(int i=1;i<=k;i++)
	{
		int x,y,r;
		cin>>x>>y>>r;
	}
	for(int i=1;i<=t;i++)
	{
		int x,y,r;
		cin>>x>>y>>r;
	}
	for(int i=1;i<=p;i++)
	{
		int x,y,id;
		cin>>x>>y>>id;
		mp[x][y].push_back(id);
	}
	for(int i=1;i<=q;i++)
	{
		cin>>magic[i].x>>magic[i].y>>magic[i].id;
	}
	bfs();
	if(dis[a][b]==1e9)
	{
		cout<<-1;
	}
	else
	{
		cout<<dis[a][b];
	}
	return 0;
}
