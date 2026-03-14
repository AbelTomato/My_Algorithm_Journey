#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<stack>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
const int maxn=110;
int mp[maxn][maxn];
int dfn[maxn],low[maxn];
int maxx;
int ans[maxn];
stack <int> s;
bool in_stack[maxn];
int time_stamp;
int total;
int flag[maxn];
void tarjan(int u)
{
	dfn[u]=low[u]=++time_stamp;
	s.push(u);
	in_stack[u]=1;
	for(int v=1;v<=n;v++)
	{
		if(v!=u&&mp[u][v]==0)
		{
			cout<<v<<endl;
			if(!dfn[v])
			{
				tarjan(v);
				low[u]=min(low[u],low[v]);
			}
			else if(in_stack[v])
			{
				low[u]=min(low[u],dfn[v]);
			}
		}
	}
	if(dfn[u]==low[u])
	{
		int now_total=0;
		int len=0;
		int v;
		int mem[maxn];
		do
		{
			v=s.top();
			in_stack[v]=0;
			s.pop();
			now_total+=v;
			mem[++len]=v;
		}
		while(v!=u);
		if(len>maxx)
		{
			maxx=len;
			total=now_total;
			for(int i=1;i<=len;i++)
			{
				ans[i]=mem[i];
			}
		}
		else if(len==maxx)
		{
			if(now_total>total)
			{
				total=now_total;
				for(int i=1;i<=len;i++)
				{
					ans[i]=mem[i];
				}
			}
		}
	}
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
		mp[u][v]=mp[v][u]=1;
	}
	for(int i=1;i<=n;i++)
	{
		if(!dfn[i])
		{
			tarjan(i);
		}
	}
	for(int i=1;i<=maxx;i++)
	{
		flag[ans[i]]=1;
	}
	cout<<maxx<<endl;
	for(int i=1;i<=n;i++)
	{
		cout<<flag[i]<<" ";
	}
	return 0;
}
