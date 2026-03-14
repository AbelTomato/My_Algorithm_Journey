#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int l,n,m;
int a[50010];
bool check(int dis)
{
	int cnt=0;
	int pre=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i]-a[pre]<dis)
		{
			cnt++;
			if(cnt>m)
			{
				return false;
			}
		}
		else
		{
			pre=i;
		}
	}
	if(l-a[pre]<dis)
	{
		if(cnt==m-1)
		{
			return true;
		}
		else
		{
			return false;
		}
	}
	return true;
}
int binary(int left,int right)
{
	int mid;
	while(left<right)
	{
		mid=(left+right+1)>>1;
		if(check(mid))
		{
			left=mid;
		}
		else
		{
			right=mid-1;
		}
	}
	return left;
}
int main()
{
	std::cin>>l>>n>>m;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a[i];
	}
	std::cout<<binary(0,l);
	return 0;
}
