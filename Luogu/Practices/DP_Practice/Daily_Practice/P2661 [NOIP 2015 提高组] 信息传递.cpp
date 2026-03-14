#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<queue>
#include<stack>
#define ll long long
#define ull unsigned long long
using namespace std;
const int maxn=200010;
int n;
vector <int> mp[maxn];
stack <int> s;
bool in_stack[maxn];
int ans=1e9;
int time_stamp;
void add_edge(int u,int v)
{
	mp[u].push_back(v);
}
int dfn[maxn],low[maxn];
void dfs(int u)
{
	time_stamp++;
	dfn[u]=time_stamp;
	low[u]=time_stamp;
	s.push(u);
	in_stack[u]=1;
	int cnt=mp[u].size();
	for(int i=0;i<cnt;i++)
	{
		int v=mp[u][i];
		if(dfn[v]==0)
		{
			dfs(v);
			low[u]=min(low[u],low[v]);
		}
		else if(in_stack[v])
		{
			low[u]=min(low[u],dfn[v]);
		}
	}
	if(dfn[u]==low[u])
	{
		int cnt=1;
		while(s.top()!=u)
		{
			in_stack[s.top()]=0;
			s.pop();
			cnt++;
		}
		if(cnt!=1)
		{
			ans=min(ans,cnt);
		}
		in_stack[u]=0;
		s.pop();
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int t;
		cin>>t;
		add_edge(i,t);
	}
	for(int i=1;i<=n;i++)
	{
		if(!dfn[i])
		{
			dfs(i);
		}
	}
	cout<<ans;
	return 0;
}
