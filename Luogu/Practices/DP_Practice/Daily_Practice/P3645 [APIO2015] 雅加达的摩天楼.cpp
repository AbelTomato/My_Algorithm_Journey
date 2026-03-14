#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<deque>
#include<bitset>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
const int maxn=30010;
int n,m;
bitset <maxn> flag[maxn];
struct doge
{
	int pos;
	int p;
	int step;
};
deque <doge> dq;
vector <int> building[maxn];
int s_pos,e_pos,s_p;
int ans=-1;
void bfs()
{
	while(!dq.empty())
	{
		doge now_dog=dq.front();
		int now_pos=now_dog.pos;
		int now_p=now_dog.p;
		int now_step=now_dog.step;
		dq.pop_front();
		if(now_pos==e_pos)
		{
			ans=now_step;
			break;
		}
		if(flag[now_pos][now_p])
		{
			continue;
		}
		flag[now_pos][now_p]=1;
		int cnt=building[now_pos].size();
		//std::cout<<cnt<<endl;
		for(int i=0;i<cnt;i++)
		{
			//std::cout<<now_pos<<" "<<now_step<<endl;
			doge next_dog={now_pos,building[now_pos][i],now_step};
			dq.push_front(next_dog);
		}
		int next_pos=now_pos-now_p;
		int next_step=now_step+1;
		if(next_pos>=0)
		{
			dq.push_back({next_pos,now_p,next_step});
		}
		next_pos=now_pos+now_p;
		if(next_pos<n)
		{
			dq.push_back({next_pos,now_p,next_step});
		}
	}
}
int main()
{
	scanf("%d%d",&n,&m);
	for(int i=0;i<m;i++)
	{
		int b,p;
		scanf("%d%d",&b,&p);
		if(i==0)
		{
			s_pos=b;
			s_p=p;
		}
		else if(i==1)
		{
			e_pos=b;
		}
		building[b].push_back(p);
	}
	dq.push_back({s_pos,s_p,0});
	bfs();
	printf("%d",ans);
	return 0;
}
//int ans;
//int n,m;
//int dest;
//int dis[20010][2010];
//struct str1
//{
//	vector <int> dog;
//	int cnt;
//}building[30010];
//struct str
//{
//	int b,p;
//}doge[30010];
//void bfs(int x)
//{
//	dis[x][doge[x].b]=0;
//	deque <pair<int,int>> dq;
//	dq.push_back(make_pair(x,doge[x].b));		//x为当前的doge的编号，doge[x].b为当前doge所在摩天楼的编号
//	while(!dq.empty())
//	{
//		int now_dog=dq.front().first;
//		int now_building=dq.front().second;
//		dq.pop_front();
//		if(now_building==dest)
//		{
//			ans=dis[now_dog][now_building];
//			break;
//		}
//		int len=building[now_building].cnt;
//		for(int i=0;i<len;i++)
//		{
//			int next_dog=building[now_building].dog[i];
//			if(next_dog!=now_dog)
//			{
//				dis[next_dog][now_building]=dis[now_dog][now_building];
//				dq.push_front(make_pair(next_dog,now_building));
//			}
//		}
//		int next_building=now_building-doge[now_dog].p;
//		if(next_building>=0)
//		{
//			if(dis[now_dog][now_building]+1<dis[now_dog][next_building]||dis[now_dog][next_building]==-1)
//			{
//				dis[now_dog][next_building]=dis[now_dog][now_building]+1;
//				dq.push_back(make_pair(now_dog,next_building));
//			}
//		}
//		next_building=now_building+doge[now_dog].p;
//		if(next_building<n)
//		{
//			if(dis[now_dog][now_building]+1<dis[now_dog][next_building]||dis[now_dog][next_building]==-1)
//			{
//				dis[now_dog][next_building]=dis[now_dog][now_building]+1;
//				dq.push_back(make_pair(now_dog,next_building));
//			}
//		}
//	}
//}
//int main()
//{
//	scanf("%d%d",&n,&m);
//	for(int i=0;i<m;i++)
//	{
//		for(int j=0;j<n;j++)
//		{
//			dis[i][j]=-1;
//		}
//	}
//	for(int i=0;i<m;i++)
//	{
//		scanf("%d%d",&doge[i].b,&doge[i].p);
//		building[doge[i].b].dog.push_back(i);
//		building[doge[i].b].cnt++;
//	}
//	dest=doge[1].b;
//	bfs(0);
//	if(ans==0&&doge[0].b!=dest)
//	{
//		std::cout<<-1;
//	}
//	else
//	{
//		printf("%d",ans);
//	}
//	return 0;
//}
