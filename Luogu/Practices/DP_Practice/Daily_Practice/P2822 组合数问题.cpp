#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int t,k;
ull a[2010];
int main()
{
	std::cin>>t>>k;
	int n,m;
	int maxn=1;
	a[0]=a[1]=1;
	for(int i=1;i<=t;i++)
	{
		std::cin>>n>>m;
		if(n>maxn)
		{
			for(int j=maxn+1;j<=n;j++)
			{
				a[j]=a[j-1]*j;
			}
			maxn=n;
		}
		int ans=0;
		for(int j=1;j<=n;j++)
		{
			for(int l=1;l<=min(j,m);l++)
			{
				if((a[j]/a[l]/a[j-l])%k==0)
				{
					ans++;
				}
			}
		}
		std::cout<<ans<<endl;
	}
	return 0;
}
