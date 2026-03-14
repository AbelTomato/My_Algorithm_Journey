#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
ll a[100010];
bool check(ll x)
{
	int cnt=1;
	ll sum=a[1];
	for(int i=2;i<=n;i++)
	{
		if(sum+a[i]>x)
		{
			cnt++;
			sum=a[i];
			if(cnt>m)
			{
				return false;
			}
		}
		else
		{
			sum+=a[i];
		}
	}
	return true;
}
int binary(int left,int right)
{
	ll mid;
	while(left<right)
	{
		mid=left+((right-left)>>1);
		if(check(mid))
		{
			right=mid;
		}
		else
		{
			left=mid+1;
		}
	}
	return left;
}
int main()
{
	std::cin>>n>>m;
	ll sum=0,minn=0;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a[i];
		sum+=a[i];
		minn=max(minn,a[i]);
	}
	std::cout<<binary(minn,sum);
	return 0;
}
