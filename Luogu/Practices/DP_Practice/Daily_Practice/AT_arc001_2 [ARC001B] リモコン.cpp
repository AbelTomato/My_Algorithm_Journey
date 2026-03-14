#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int a,b;
int dt[10]={0,1,-1,5,-5,10,-10};
queue <int> q;
int ans[50];
int flag[50];
void bfs(int t)
{
	q.push(t);
	flag[t]=1;
	ans[t]=0;
	while(!q.empty())
	{
		int t1=q.front();
		if(t1==b)
		{
			break;
		}
		q.pop();
		for(int i=1;i<=6;i++)
		{
			int t2=t1+dt[i];
			if(t2>=0&&t2<=40)
			{
				if(!flag[t2])
				{
					flag[t2]=1;
					ans[t2]=ans[t1]+1;
					q.push(t2);
				}
			}
		}
	}
}
int main()
{
	std::cin>>a>>b;
	bfs(a);
	std::cout<<ans[b];
	return 0;
}
