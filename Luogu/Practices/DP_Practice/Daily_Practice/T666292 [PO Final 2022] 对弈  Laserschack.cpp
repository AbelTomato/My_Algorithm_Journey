#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;

int r,c;
const int maxn=4e4+10;
string mp[maxn];
int kx,ky,ax,ay;
int min_time=1e9;
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
struct state
{
	int x,y;
	int len;
};

void bfs(int sx,int sy)
{
	queue <state> q;
	q.push({sx,sy,0});
	
	while(!q.empty())
	{
		int now_x=q.front().x;
		int now_y=q.front().y;
		int now_len=q.front().len;
		q.pop();
		
		if(mp[now_x][now_y]=='R')
		{
			min_time=min(min_time,now_len);
			return;
		}
		
		for(int i=1;i<=4;i++)
		{
			int next_x=now_x+dx[i];
			int next_y=now_y+dy[i];
			int next_len=now_len+1;
			
			q.push({next_x,next_y,next_len});
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>r>>c;
	for(int i=0;i<r;i++)
	{
		cin>>mp[i];
		
		for(int j=0;j<c;j++)
		{
			if(mp[i][j]=='A')
			{
				ax=i;
				ay=j;
			}
			else if(mp[i][j]=='K')
			{
				kx=i;
				ky=j;
			}
		}
	}
	
	bfs(ax,ay);
	bfs(kx,ky);
	
	if(r==1)
	{
		for(int i=min(ay,ky);i<=max(ay,ky);i++)
		{
			
		}
	}
	return 0;
}
