#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<stack>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=1e5+10;
vector <int> edge[maxn];
bool flag[maxn];
bool if_find[maxn];
bool check;
stack <int> s;

void add_edge(int u,int v)
{
	edge[u].push_back(v);
	edge[v].push_back(u);
}

void dfs(int u,int fa,int cnt)
{
	if_find[u]=true;
	
	if(flag[u]&&cnt%2==0&&cnt!=2)
	{
		check=true;
		cout<<cnt<<endl;
		
		do
		{
			cout<<s.top()<<" ";
			s.pop();
		}
		while(s.top()!=u);
		
		return;
	}
	
	for(int v:edge[u])
	{
		if(v==fa)
		{
			continue;
		}
		
		flag[v]=true;
		s.push(v);
		dfs(v,u,cnt+1);
		s.pop();
		flag[v]=false;
		if(check)
		{
			return;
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
		int a,b;
		cin>>a>>b;
		
		if(a==b)
		{
			continue;
		}
		
		add_edge(a,b);
	}
	
	for(int i=1;i<=n;i++)
	{
		if(!if_find[i])
		{
			s.push(i);
			dfs(i,0,1);
		}
		
		if(check)
		{
			break;
		}
	}
	
	return 0;
}
