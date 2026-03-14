#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
//int n;
//struct str
//{
//	int len;
//	int depth;
//}work[10010];
//vector <int> t[10010];
//int cnt;
//int max_depth;
//int ans;
struct str
{
	int len;
	vector <int> edge;
	int indegree;
}mp[10010];
int dp[10010];
int n;
void add_edge(int u,int v)
{
	mp[u].edge.push_back(v);
}
queue <int> q;
int ans;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		int number,len;
		std::cin>>number>>len;
		mp[i].len=len;
		int pre;
		while(1)
		{
			std::cin>>pre;
			if(pre==0)
			{
				break;
			}
			mp[i].indegree++;
			add_edge(pre,i);
		}
		if(mp[i].indegree==0)
		{
			q.push(i);
		}
	}
	while(!q.empty())
	{
		int now_node=q.front();
		q.pop();
		int completion=dp[now_node]+mp[now_node].len;
		ans=max(ans,completion);
		int cnt=mp[now_node].edge.size();
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node].edge[i];
			dp[next_node]=max(dp[next_node],completion);
			mp[next_node].indegree--;
			if(mp[next_node].indegree==0)
			{
				q.push(next_node);
			}
		}
	}
	std::cout<<ans;
//	std::cin>>n;
//	for(int i=1;i<=n;i++)
//	{
//		int number,len;
//		std::cin>>number>>len;
//		work[i].len=len;
//		int pre;
//		while(1)
//		{
//			std::cin>>pre;
//			if(pre==0)
//			{
//				break;
//			}
//			work[i].depth=max(work[i].depth,work[pre].depth+1);
//		}
//		max_depth=max(max_depth,work[i].depth);
//		t[work[i].depth].push_back(len);
//	}
//	for(int i=0;i<=max_depth;i++)
//	{
//		int maxn=-1;
//		for(int j=0;j<t[i].size();j++)
//		{
//			maxn=max(maxn,t[i][j]);
//		}
//		ans+=maxn;
//	}
//	std::cout<<ans;
	return 0;
}
