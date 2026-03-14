#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
const int maxn=1e9;
int n;
int s[20],b[20];
int ans=maxn;
bool flag[20];
void dfs(int sum1,int sum2,int cnt)
{
	if(cnt>=1)
	{
		ans=min(ans,abs(sum1-sum2));
	}
	for(int i=1;i<=n;i++)
	{
		if(!flag[i])
		{
			flag[i]=true;
			dfs(sum1*s[i],sum2+b[i],cnt+1);
			flag[i]=false;
		}
	}
}
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>s[i]>>b[i];
	}
	dfs(1,0,0);
	std::cout<<ans;
	return 0;
}
