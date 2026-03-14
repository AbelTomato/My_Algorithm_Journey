#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int r,c;
int n;
string d[1010];
char mp[60][60];
int sx,sy;
bool flag[60][60];
bool mark[1010][60];
int cnt[60][60];
void bfs(int x,int y)
{
	queue <pair<int,int>> q;
	q.push(make_pair(x,y));
	cnt[x][y]=1;
	while(!q.empty())
	{
		int x1=q.front().first;
		int y1=q.front().second;
		q.pop();
		if(cnt[x1][y1]==n+1)
		{
			mp[x1][y1]='*';
			continue;
		}
		for(int i=1;i<=50;i++)
		{
			int x2=x1,y2=y1;
			int num=cnt[x1][y1];
			if(d[num]=="NORTH")
			{
				x2-=i;
				if(x2>=1&&mp[x2][y2]!='X')
				{
					q.push(make_pair(x2,y2));
					cnt[x2][y2]=cnt[x1][y1]+1;
				}
				else
				{
					break;
				}
			}
			else if(d[num]=="SOUTH")
			{
				x2+=i;
				if(x2<=r&&mp[x2][y2]!='X')
				{
					q.push(make_pair(x2,y2));
					cnt[x2][y2]=cnt[x1][y1]+1;
				}
				else
				{
					break;
				}
			}
			else if(d[num]=="WEST")
			{
				y2-=i;
				if(y2>=1&&mp[x2][y2]!='X')
				{
					q.push(make_pair(x2,y2));
					cnt[x2][y2]=cnt[x1][y1]+1;
				}
				else
				{
					break;
				}
			}
			else if(d[num]=="EAST")
			{
				y2+=i;
				if(y2<=c&&mp[x2][y2]!='X')
				{
					q.push(make_pair(x2,y2));
					cnt[x2][y2]=cnt[x1][y1]+1;
				}
				else
				{
					break;
				}
			}
		}
	}
}
//bool check(int x,int y)
//{
//	if(x==1&&y==1)
//	{
//		if(mp[x+1][y]=='X'||mp[x][y+1]=='X')
//		{
//			return false;
//		}
//	}
//	else if(x==1&&y==c)
//	{
//		if(mp[x+1][y]=='X'||mp[x][y-1]=='X')
//		{
//			return false;
//		}
//	}
//	else if(x==r&&y==1)
//	{
//		if(mp[x-1][y]=='X'||mp[x][y+1]=='X')
//		{
//			return false;
//		}
//	}
//	else if(x==r&&y==c)
//	{
//		if(mp[x-1][y]=='X'||mp[x][y-1]=='X')
//		{
//			return false;
//		}
//	}
//	else if(x==1&&y>1&&y<c)
//	{
//		if((mp[x][y-1]=='X'&&mp[x][y+1]=='X')||(mp[x+1][y]=='X'&&mp[x][y+1]=='X')||(mp[x][y-1]=='X'&&mp[x+1][y]=='X'))
//		{
//			return false;
//		}
//	}
//	else if(x==r&&y>1&&y<c)
//	{
//		if((mp[x][y-1]=='X'&&mp[x][y+1]=='X')||(mp[x-1][y]=='X'&&mp[x][y+1]=='X')||(mp[x][y-1]=='X'&&mp[x-1][y]=='X'))
//		{
//			return false;
//		}
//	}
//	else if(y==1&&x>1&&x<r)
//	{
//		if((mp[x-1][y]=='X'&&mp[x+1][y]=='X')||(mp[x][y+1]=='X'&&mp[x+1][y]=='X')||(mp[x-1][y]=='X'&&mp[x][y+1]=='X'))
//		{
//			return false;
//		}
//	}
//	else if(y==c&&x>1&&x<r)
//	{
//		if((mp[x-1][y]=='X'&&mp[x+1][y]=='X')||(mp[x][y-1]=='X'&&mp[x+1][y]=='X')||(mp[x-1][y]=='X'&&mp[x][y-1]=='X'))
//		{
//			return false;
//		}
//	}
//	else if(x>1&&x<r&&y>1&&y<c)
//	{
//		if((mp[x-1][y]=='X'&&mp[x+1][y]=='X'&&mp[x][y-1]=='X')||(mp[x-1][y]=='X'&&mp[x+1][y]=='X'&&mp[x][y+1]=='X')||(mp[x][y-1]=='X'&&mp[x][y+1]=='X'&&mp[x-1][y]=='X')||(mp[x][y-1]=='X'&&mp[x][y+1]=='X'&&mp[x+1][y]=='X'))
//		{
//			return false;
//		}
//	}
//	return true;
//}
//bool dfs(int x,int y,int cnt)
//{
//	if(cnt<=n&&(!check(x,y)))
//	{
//		return false;
//	}
//	if(cnt==n+1)
//	{
//		mp[x][y]='*';
//		return true;
//	}
//	for(int i=1;i<=50;i++)
//	{
//		if(d[cnt]=="NORTH"&&x-i>=1&&mp[x-i][y]!='X')
//		{
//			if(!mark[cnt][i])
//			{
//				if(!dfs(x-i,y,cnt+1))
//				{
//					mark[cnt][i]=1;
//				}
//			}
//		}
//		else if(d[cnt]=="SOUTH"&&x+i<=r&&mp[x+i][y]!='X')
//		{
//			if(!mark[cnt][i])
//			{
//				if(!dfs(x+i,y,cnt+1))
//				{
//					mark[cnt][i]=1;
//				}
//			}
//		}
//		else if(d[cnt]=="WEST"&&y-i>=1&&mp[x][y-i]!='X')
//		{
//			if(!mark[cnt][i])
//			{
//				if(!dfs(x,y-i,cnt+1))
//				{
//					mark[cnt][i]=1;
//				}
//			}
//		}
//		else if(d[cnt]=="EAST"&&y+i<=c&&mp[x][y+i]!='X')
//		{
//			if(!mark[cnt][i])
//			{
//				if(!dfs(x,y+i,cnt+1))
//				{
//					mark[cnt][i]=1;
//				}
//			}
//		}
//		else
//		{
//			break;
//		}
//	}
//	return false;
//}
int main()
{
	std::cin>>r>>c;
	for(int i=1;i<=r;i++)
	{
		for(int j=1;j<=c;j++)
		{
			std::cin>>mp[i][j];
			if(mp[i][j]=='*')
			{
				sx=i;
				sy=j;
				mp[i][j]='.';
			}
		}
	}
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>d[i];
	}
	bfs(sx,sy);
	//bool a=dfs(sx,sy,1);
	for(int i=1;i<=r;i++)
	{
		for(int j=1;j<=c;j++)
		{
			std::cout<<mp[i][j];
		}
		std::cout<<std::endl;
	}
	return 0;
}
