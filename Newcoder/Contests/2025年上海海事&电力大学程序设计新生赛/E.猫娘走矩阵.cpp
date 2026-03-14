#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<deque>
#include<climits>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m,k;
const int maxn=510;
const int INF=INT_MAX;
ll a[maxn][maxn];
ll max_a;
int ans;
//int dis[maxn][maxn];
int dx[5]={0,1,0};
int dy[5]={0,0,1};
struct state
{
	int x,y;
	int used;
};

bool bfs(ll x)
{
	vector <vector<int>> vis(n+1,vector<int>(m+1,-1));
	deque <state> q;
	
	if(a[1][1]<=x)
	{
		q.push_back({1,1,0});
		vis[1][1]=0;
	}
	else
	{
		if(k>=1)
		{
			q.push_back({1,1,1});
			vis[1][1]=1;
		}
	}
	
	while(!q.empty())
	{
		state now=q.front();
		q.pop_front();
		int x1=now.x;
		int y1=now.y;
		int used=now.used;
		
		if(x1==n&&y1==m)
		{
			return true;
		}
		
		for(int i=1;i<=2;i++)
		{
			int x2=x1+dx[i];
			int y2=y1+dy[i];
			
			if(x2>n||y2>m)
			{
				continue;
			}
			
			int cost=(a[x2][y2]>x);
			int new_used=used+cost;
			
			if(new_used>k)
			{
				continue;
			}
			
			if(vis[x2][y2]!=-1&&vis[x2][y2]<=new_used)
			{
				continue;
			}
			
			vis[x2][y2]=new_used;
			
			if(cost)
			{
				q.push_back({x2,y2,new_used});
			}
			else
			{
				q.push_front({x2,y2,new_used});
			}
		}
	}
	
	return false;
	
//	queue <state> q;
//	q.push({1,1,k,a[1][1]});
//	if(k)
//	{
//		q.push({1,1,k-1,0});
//	}
//	
//	while(!q.empty())
//	{
//		state now=q.front();
//		q.pop();
//		int x1=now.x;
//		int y1=now.y;
//		int now_res=now.res;
//		int now_len=now.len;
//		
//		for(int i=1;i<=2;i++)
//		{
//			int x2=x1+dx[i];
//			int y2=y1+dy[i];
//			
//			if(x2<=n&&y2<=m)
//			{
//				if(!now_res)
//				{
//					dis[x2][y2]=min(dis[x2][y2],max(now_len,a[x2][y2]));
//					q.push({x2,y2,now_res,dis[x2][y2]});
//				}
//				else
//				{
//					if(a[x2][y2]<=now_len)
//					{
//						dis[x2][y2]=min(dis[x2][y2],now_len);
//						q.push({x2,y2,now_res,now_len});
//					}
//					else
//					{
//						q.push({x2,y2,now_res,a[x2][y2]});
//						dis[x2][y2]=min(dis[x2][y2],now_len);
//						q.push({x2,y2,now_res-1,now_len});
//					}
//				}
//			}
//		}
//	}
}

ll binary(ll left,ll right)
{
	ll ans;
	ll mid;
	
	while(left<=right)
	{
		mid=((left+right)>>1);
		
//		cout<<left<<" "<<right<<endl;
		
		if(bfs(mid))
		{
			ans=mid;
			right=mid-1;
		}
		else
		{
			left=mid+1;
		}
	}
	
	return ans;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m>>k;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			cin>>a[i][j];
			max_a=max(max_a,a[i][j]);
		}
	}
	
	cout<<binary(0,max_a);
	
//	bfs();
	
//	cout<<dis[n][m];
	
	return 0;
}
