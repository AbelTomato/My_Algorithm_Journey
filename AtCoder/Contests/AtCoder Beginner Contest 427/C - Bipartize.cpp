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

int n,m;
const int maxn=15;
const int maxm=110;
int u[maxm],v[maxm];
int a[maxn];
int ans=1e9;

void dfs(int idx)
{
	if(idx==n+1)
	{
		int cnt=0;
		for(int i=1;i<=m;i++)
		{
			if(a[u[i]]==a[v[i]])
			{
				cnt++;
			}
		}
		
		ans=min(ans,cnt);
		
		return;
	}
	
	a[idx]=0;
	dfs(idx+1);
	a[idx]=1;
	dfs(idx+1);
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>u[i]>>v[i];
	}
	
	dfs(1);
	
	cout<<ans;
	
	return 0;
}
