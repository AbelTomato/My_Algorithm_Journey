#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int d[100010];
int ans;
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>d[i];
	}
//	暴力100分但不过，TLE最后一个点
//	int i=1;
//	int cnt=0;
//	while(1)
//	{
//		if(i>n)
//		{
//			i=1;
//		}
//		if(d[i]==0)
//		{
//			i++;
//			cnt++;
//			if(cnt==n)
//			{
//				break;
//			}
//			continue;
//		}
//		else
//		{
//			cnt=0;
//		}
//		int minn=10010;
//		int l=i,r;
//		for(r=l;r<=n;r++)
//		{
//			minn=min(minn,d[r]);
//			if(d[r+1]==0)
//			{
//				break;
//			}
//		}
//		for(int j=l;j<=r;j++)
//		{
//			d[j]-=minn;
//		}
//		ans+=minn;
//	}
	for(int i=2;i<=n;i++)
	{
		if(d[i]>d[i-1])
		{
			ans+=(d[i]-d[i-1]);
		}
		
	}
	std::cout<<ans+d[1];
	return 0;
}
