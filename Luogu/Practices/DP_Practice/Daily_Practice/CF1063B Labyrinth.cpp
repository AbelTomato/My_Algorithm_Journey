#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<queue>
#include<cstring>
#include<deque>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
int r,c;
int x,y;
char mp[2010][2010];
int ans=1;
bool flag[2010][2010];
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
deque <pair<int,int>> q;
deque <pair<int,int>> dq;
void bfs(int r,int c)		//01bfs
{
	flag[r][c]=1;
	dq.push_back(make_pair(r,c));
	q.push_back(make_pair(0,0));
	while(!dq.empty())
	{
		int x1=dq.front().first;
		int y1=dq.front().second;
		int cnt1=q.front().first;
		int cnt2=q.front().second;
		dq.pop_front();
		q.pop_front();
		for(int i=1;i<=4;i++)
		{
			int x2=x1+dx[i];
			int y2=y1+dy[i];
			if(x2>=1&&x2<=n&&y2>=1&&y2<=m)
			{
				if((!flag[x2][y2])&&(mp[x2][y2]!='*'))
				{
					if(i==2&&cnt1<y)
					{
						flag[x2][y2]=1;
						ans++;
						q.push_back(make_pair(cnt1+1,cnt2));
						dq.push_back(make_pair(x2,y2));
					}
					else if(i==4&&cnt2<x)
					{
						flag[x2][y2]=1;
						ans++;
						q.push_back(make_pair(cnt1,cnt2+1));
						dq.push_back(make_pair(x2,y2));
					}
					else if(i==1||i==3)
					{
						flag[x2][y2]=1;
						ans++;
						q.push_front(make_pair(cnt1,cnt2));
						dq.push_front(make_pair(x2,y2));
					}
				}
			}
		}
	}
}
//void bfs(int r,int c)
//{
//	flag[r][c]=1;
//	cnt1[r][c]=0;
//	cnt2[r][c]=0;
//	q.push(make_pair(r,c));
//	while(!q.empty())
//	{
//		int x1=q.front().first;
//		int y1=q.front().second;
//		q.pop();
//		for(int i=1;i<=4;i++)
//		{
//			int x2=x1+dx[i];
//			int y2=y1+dy[i];
//			if(x2>=1&&x2<=n&&y2>=1&&y2<=m)
//			{
//				if(mp[x2][y2]!='*')
//				{
//					if(flag[x2][y2])
//					{
//						if(i==2)
//						{
//							if(cnt1[x1][y1]+1<=cnt1[x2][y2]&&cnt2[x1][y1]<=cnt2[x2][y2]&&(!(cnt1[x1][y1]+1==cnt1[x2][y2]&&cnt2[x1][y1]==cnt2[x2][y2])))
//							{
//								cnt1[x2][y2]=cnt1[x1][y1]+1;
//								cnt2[x2][y2]=cnt2[x1][y1];
//								std::cout<<x2<<" "<<y2<<endl;
//								q.push(make_pair(x2,y2));
//							}
//						}
//						else if(i==4)
//						{
//							if(cnt1[x1][y1]<=cnt1[x2][y2]&&cnt2[x1][y1]+1<=cnt2[x2][y2]&&(!(cnt1[x1][y1]==cnt1[x2][y2]&&cnt2[x1][y1]+1==cnt2[x2][y2])))
//							{
//								cnt1[x2][y2]=cnt1[x1][y1];
//								cnt2[x2][y2]=cnt2[x1][y1]+1;
//								std::cout<<x2<<" "<<y2<<endl;
//								q.push(make_pair(x2,y2));
//							}
//						}
//						else
//						{
//							if(cnt1[x1][y1]<=cnt1[x2][y2]&&cnt2[x1][y1]<=cnt2[x2][y2]&&(!(cnt1[x1][y1]==cnt1[x2][y2]&&cnt2[x1][y1]==cnt2[x2][y2])))
//							{
//								cnt1[x2][y2]=cnt1[x1][y1];
//								cnt2[x2][y2]=cnt2[x1][y1];
//								std::cout<<x2<<" "<<y2<<endl;
//								q.push(make_pair(x2,y2));
//							}
//						}
//					}
//					else
//					{
//						if(i==2&&cnt1[x1][y1]+1<y)
//						{
//							cnt1[x2][y2]=cnt1[x1][y1]+1;
//							cnt2[x2][y2]=cnt2[x1][y1];
//							std::cout<<x2<<" "<<y2<<endl;
//							flag[x2][y2]=1;
//							ans++;
//							q.push(make_pair(x2,y2));
//						}
//						else if(i==4&&cnt2[x1][y2]+1<x)
//						{
//							cnt1[x2][y2]=cnt1[x1][y1];
//							cnt2[x2][y2]=cnt2[x1][y1]+1;
//							std::cout<<x2<<" "<<y2<<endl;
//							flag[x2][y2]=1;
//							ans++;
//							q.push(make_pair(x2,y2));
//						}
//						else if(i==1||i==3)
//						{
//							cnt1[x2][y2]=cnt1[x1][y1];
//							cnt2[x2][y2]=cnt2[x1][y1];
//							std::cout<<x2<<" "<<y2<<endl;
//							flag[x2][y2]=1;
//							ans++;
//							q.push(make_pair(x2,y2));
//						}
//					}
//				}
//			}
//		}
//	}
//}
int main()
{
	std::cin>>n>>m;
	std::cin>>r>>c;
	std::cin>>x>>y;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			std::cin>>mp[i][j];
		}
	}
	bfs(r,c);
	std::cout<<ans;
	return 0;
}
