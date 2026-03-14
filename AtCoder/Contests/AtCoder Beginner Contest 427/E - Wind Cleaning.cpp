#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<queue>
#include<set>
#define ll long long
#define ull unsigned long long
using namespace std;

int h,w;
const int maxn=15;
char mp[maxn<<2][maxn<<2];
string s;
int sx,sy;
int initial_x,initial_y;
int ans=-1;
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
int most_up=1e9,most_down,most_left=1e9,most_right;
int d1,d2;
bool flag[maxn<<2][maxn<<2];
bool flag1[maxn<<2][maxn<<2];
bool check;
set <pair<int,int>> danger_set;
struct state
{
	int x,y;
	int len;
};

void dfs(int x,int y)			//dfs判断T点是否处于#包围的连通块中
{
	if(x==h+1||x==2*h||y==w+1||y==2*w)
	{
		check=true;
		return;
	}
	
	for(int i=1;i<=4;i++)
	{
		int x1=x+dx[i];
		int y1=y+dy[i];
		
		if(!flag1[x1][y1])
		{
			if(mp[x1][y1]!='#')
			{
				flag1[x1][y1]=1;
				dfs(x1,y1);
			}
		}
	}
}

void bfs()
{
	queue <state> q;
	q.push({sx,sy,0});
	
	while(!q.empty())
	{
		state now=q.front();
		q.pop();
		int x1=now.x;
		int y1=now.y;
		int now_len=now.len;
		
//		if((abs(x1-most_up)>=d1&&abs(x1-most_down)>=d1)||(abs(y1-most_left)>=d2&&abs(y1-most_right)>=d2))
//		{
//			ans=now_len;
//			return;
//		}
		
		int dx_val=x1-sx;
		int dy_val=y1-sy;
		bool if_success=true;
		for(int i=h+1-dx_val;i<=2*h-dx_val;i++)
		{
			for(int j=w+1-dy_val;j<=2*w-dy_val;j++)
			{
				if(i<1||i>3*h||j<1||j>3*w)
				{
					continue;
				}
				
				if(mp[i][j]=='#')
				{
					if_success=false;
					break;
				}
			}
			
			if(!if_success)
			{
				break;
			}
		}
		
		if(if_success)
		{
//			cout<<x1<<" "<<y1<<"\n";
			ans=now_len;
			return;
		}
		
		for(int i=1;i<=4;i++)
		{
			int x2=x1+dx[i];
			int y2=y1+dy[i];
			
			if(!flag[x2][y2])
			{
				int X=x2-sx;
				int Y=y2-sy;
				
				if(danger_set.find(make_pair(X,Y))!=danger_set.end())
				{
					continue;
				}
				
				flag[x2][y2]=1;
				q.push({x2,y2,now_len+1});
			}
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>h>>w;
	for(int i=1;i<=3*h;i++)
	{
		for(int j=1;j<=3*w;j++)
		{
			mp[i][j]='.';
		}
	}
	
	for(int i=1;i<=h;i++)
	{
		cin>>s;
		for(int j=0;j<w;j++)
		{
			mp[i+h][j+1+w]=s[j];
			if(s[j]=='T')
			{
				sx=i+h;
				sy=j+1+w;
				initial_x=i;
				initial_y=j+1;
			}
		}
	}
	
	for(int i=h+1;i<=2*h;i++)
	{
		for(int j=w+1;j<=2*w;j++)
		{
			if(mp[i][j]=='#')
			{
				int i0=i-h;
				int j0=j-w;
				int diffx=initial_x-i0;
				int diffy=initial_y-j0;
				
				danger_set.insert(make_pair(diffx,diffy));
			}
		}
	}
	
//	for(int i=1;i<=3*h;i++)
//	{
//		for(int j=1;j<=3*w;j++)
//		{
//			cout<<mp[i][j];
//		}
//		cout<<"\n";
//	}
	
//	for(int i=h+1;i<=2*h;i++)
//	{
//		for(int j=w+1;j<=2*w;j++)
//		{
//			if(mp[i][j]=='#')
//			{
//				most_up=min(most_up,i);
//				most_down=max(most_down,i);
//				most_left=min(most_left,j);
//				most_right=max(most_right,j);
//			}
//		}
//	}
//	
//	d1=most_down-most_up;
//	d2=most_right-most_left;
	
//	dfs(sx,sy);
//	
//	if(!check)
//	{
//		cout<<-1;
//		return 0;
//	}
	
	bfs();
	
	cout<<ans;
	
	return 0;
}
