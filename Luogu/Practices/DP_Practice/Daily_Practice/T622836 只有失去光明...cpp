#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int T;
int a[50];
int x,y,k;
ll ans;
void dfs(ll sum,ll num)
{
	if(num>y+pow(2,k)||num<y-pow(2,k))
	{
		return;
	}
	if(sum>ans)
	{
		return;
	}
	if(num==y)
	{
		ans=min(ans,sum);
		return;
	}
	for(int i=0;i<=k;i++)
	{
		sum+=a[i];
		int p=(1<<i);
		if(num<y&&num+p>y)
		{
			continue;
		}
		else if(num>y&&num-p<y)
		{
			continue;
		}
		num+=p;
		dfs(sum,num);
		num-=(p*2);
		dfs(sum,num);
		sum-=a[i];
		num+=p;
	}
}
int main()
{
	cin>>T;
	while(T>0)
	{
		ans=pow(2,62); 
		T--;
		std::cin>>x>>y>>k;
		for(int i=0;i<=k;i++)
		{
			std::cin>>a[i];
		}
		dfs(0,x);
		cout<<ans<<endl;
	}
	return 0;
}

