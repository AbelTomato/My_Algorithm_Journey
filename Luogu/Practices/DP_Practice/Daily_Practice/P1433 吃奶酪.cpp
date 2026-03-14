#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
double x[20],y[20];
const double maxn=1e9;
double ans=maxn;
bool flag[20];
void dfs(double sum,int cnt,double prex,double prey)
{
	if(sum>=ans)
	{
		return;
	}
	if(cnt==n)
	{
		ans=min(ans,sum);
	}
	for(int i=1;i<=n;i++)
	{
		if(!flag[i])
		{
			flag[i]=1;
			dfs(sum+sqrt(pow(x[i]-prex,2)+pow(y[i]-prey,2)),cnt+1,x[i],y[i]);
			flag[i]=0;
		}
	}
}
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>x[i]>>y[i];
	}
	dfs(0,0,0,0);
	std::cout<<fixed<<setprecision(2)<<ans;
	return 0;
}
