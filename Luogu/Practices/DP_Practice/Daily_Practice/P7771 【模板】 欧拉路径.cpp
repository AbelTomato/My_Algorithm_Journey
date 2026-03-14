#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<set>
#include<vector>
#include<queue>
#include<stack>
#define ll long long
#define ull unsigned long long
using namespace std;
const int maxn=100010;
int n,m;
int indegree[maxn],outdegree[maxn];
vector <priority_queue<int,vector<int>,greater<int>>> adj(maxn);
void dfs_euler(int u,vector <int>& path)
{
	auto& edge=adj[u];
	while(!edge.empty())
	{
		int v=edge.top();
		edge.pop();
		dfs_euler(v,path);
	}
	path.push_back(u);
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		int u,v;
		cin>>u>>v;
		outdegree[u]++;
		indegree[v]++;
		adj[u].push(v);
	}
	int cnt1=0,cnt2=0;
	int start=-1;
	for(int i=1;i<=n;i++)
	{
		int diff=outdegree[i]-indegree[i];
		if(diff==1)
		{
			cnt1++;
			start=i;
		}
		else if(diff==-1)
		{
			cnt2++;
		}
		else if(diff!=0)
		{
			cout<<"No";
			return 0;
		}
	}
	if(!((cnt1==0&&cnt2==0)||(cnt1==1&&cnt2==1)))
	{
		cout<<"No";
		return 0;
	}
	if(start==-1)
	{
		for(int i=1;i<=n;i++)
		{
			if(outdegree[i]>indegree[i])
			{
				start=i;
				break;
			}
		}
	}
	if(start==-1)
	{
		start=1;
	}
	vector <int> path;
//	stack <int> s;
//	s.push(start);
//	while(!s.empty())
//	{
//		int u=s.top();
//		auto& edge=adj[u];
//		if(!edge.empty())
//		{
//			int v=edge.top();
//			edge.pop();
//			s.push(v);
//		}
//		else
//		{
//			path.push_back(u);
//			s.pop();
//		}
//	}
	dfs_euler(start,path);
	int len=path.size();
	if(len!=m+1)
	{
		cout<<"No";
		return 0;
	}
	for(int i=len-1;i>=0;i--)
	{
		cout<<path[i]<<" ";
	}
	return 0;
}
