#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<cstring>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,a,b;
int k[210];
int ans[210];
queue <int> q;
int flag[210];
void bfs(int x)
{
	flag[x]=1;
	ans[x]=0;
	q.push(x);
	while(!q.empty())
	{
		int x1=q.front();
		q.pop();
		if(x1+k[x1]<=n&&(!flag[x1+k[x1]]))
		{
			q.push(x1+k[x1]);
			flag[x1+k[x1]]=1;
			ans[x1+k[x1]]=ans[x1]+1;
			if(x1+k[x1]==b)
			{
				break;
			}
		}
		if(x1-k[x1]>=1&&(!flag[x1-k[x1]]))
		{
			q.push(x1-k[x1]);
			flag[x1-k[x1]]=1;
			ans[x1-k[x1]]=ans[x1]+1;
			if(x1-k[x1]==b)
			{
				break;
			}
		}
	}
}
int main()
{
	std::cin>>n>>a>>b;
	memset(ans,-1,sizeof(ans));
	for(int i=1;i<=n;i++)
	{
		std::cin>>k[i];
	}
	bfs(a);
	std::cout<<ans[b];
	return 0;
}
