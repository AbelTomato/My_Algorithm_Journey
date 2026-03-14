#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<queue>
#include<vector>
#include<stack>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
struct str
{
	int num;
	vector <int> edge;
	int indegree;
	int outdegree;
}mp[30];
void add_edge(int u,int v)
{
	mp[u].outdegree++;
	mp[v].indegree++;
	mp[u].edge.push_back(v);
}
int dp[30];
int ans;
int pre[30];
int end_node;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>mp[i].num;
	}
	for(int i=1;i<n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			int rd;
			cin>>rd;
			if(rd==1)
			{
				add_edge(i,j);
			}
		}
	}
	queue <int> q;
	for(int i=1;i<=n;i++)
	{
		if(mp[i].indegree==0)
		{
			dp[i]=mp[i].num;
			q.push(i);
		}
	}
	while(!q.empty())
	{
		int now_node=q.front();
		q.pop();
		int cnt=mp[now_node].edge.size();
		if(dp[now_node]>ans)
		{
			ans=dp[now_node];
			end_node=now_node;
		}
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node].edge[i];
			int next_num=mp[next_node].num;
			mp[next_node].indegree--;
			if(dp[now_node]+next_num>dp[next_node])
			{
				dp[next_node]=dp[now_node]+next_num;
				pre[next_node]=now_node;
			}
			if(mp[next_node].indegree==0)
			{
				q.push(next_node);
			}
		}
	}
	int node=end_node;
	stack <int> path;
	path.push(node);
	while(pre[node]!=0)
	{
		node=pre[node];
		path.push(node);
	}
	while(!path.empty())
	{
		cout<<path.top()<<" ";
		path.pop();
	}
	cout<<endl;
	cout<<ans;
	return 0;
}
