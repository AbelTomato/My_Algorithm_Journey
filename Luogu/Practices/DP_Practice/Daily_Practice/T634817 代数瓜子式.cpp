#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
const int mod=1e9+7;
int n,q;
int a[610][610],b[610][610],c[610][610];
int k;
int del1[610],del2[610];
int main()
{
	std::cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			std::cin>>a[i][j];
		}
	}
	while(q)
	{
		q--;
		int flag1[610]={0};
		int flag2[610]={0};
		std::cin>>k;
		for(int i=1;i<=k;i++)
		{
			std::cin>>del1[i];
			flag1[del1[i]]=1;
		}
		for(int i=1;i<=k;i++)
		{
			std::cin>>del2[i];
			flag2[del2[i]]=1;
		}
		for(int i=1;i<=k;i++)
		{
			for(int j=1;j<=k;j++)
			{
				c[i][j]=a[del1[i]][del2[j]];
			}
		}
		int cnt1=1,cnt2=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				if((!flag1[i])&&(!flag2[j]))
				{
					cnt2++;
					if(cnt2>n-k)
					{
						cnt2=1;
						cnt1++;
						b[cnt1][1]=a[i][j];
					}
					else
					{
						b[cnt1][cnt2]=a[i][j];
					}
				}
			}
		}
		ll ans1=1,ans2=1;
		for(int i=1;i<=n-k;i++)
		{
			ans1=(ans1*b[i][i])%mod;
			ans2=(ans2*b[n-k-i+1][i])%mod;
		}
		ll sum1=ans1-ans2;
		ans1=1;
		ans2=1;
		for(int i=1;i<=n-k;i++)
		{
			ans1=(ans1*c[i][i])%mod;
			ans2=(ans2*c[n-k-i+1][i])%mod;
		}
		ll sum2=ans1-ans2;
		std::cout<<(sum1*sum2)%mod<<endl;
	}
	return 0;
}
