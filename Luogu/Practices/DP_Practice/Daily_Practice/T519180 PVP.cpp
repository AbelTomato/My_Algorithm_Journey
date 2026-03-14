#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define maxn 1000010
using namespace std;
ll n,m,q,a,x;
int sum1[1000010],sum2[1000010],cnt[1000010];
int main()
{
	std::cin>>n>>m>>q;
	//int losepos=maxn;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a;
		if(a>0)
		{
			sum2[i]=sum2[i-1]+a;		//表示第i次攻击后敌人受到的伤害的总数
			sum1[i]=sum1[i-1];
			cnt[i]=cnt[i-1]+1;		//记录敌人受到伤害的次数
		}
		else
		{
			sum1[i]=sum1[i-1]-a;		//表示第i次攻击后自己收到伤害的总数
			sum2[i]=sum2[i-1];
			cnt[i]=cnt[i-1];
//			if(m-sum1[i]<=0)
//			{
//				losepos=min(losepos,i);
//			}
		}
	}
	if(n<=20)
	{
		for(int i=1;i<=q;i++)
		{
			std::cin>>x;
			bool flag=false;
			for(int j=1;j<=n;j++)
			{
				if(m-sum2[j]-x*cnt[j]<=0)
				{
					std::cout<<"Yes"<<endl;
					flag=true;
					break;
				}
				if(m-sum1[j]<=0)
				{
					std::cout<<"No"<<endl;
					flag=true;
					break;
				}
			}
			if(!flag)
			{
				std::cout<<"Tie"<<endl;
			}
		}
	}
	else
	{
		for(int i=1;i<=q;i++)
		{
			std::cin>>x;
			if(m-sum2[n]-x*cnt[n]<=0)
			{
				std::cout<<"Yes"<<endl;
			}
			else
			{
				std::cout<<"Tie"<<endl;
			}
		}
	}
	return 0;
}
