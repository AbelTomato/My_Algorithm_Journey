#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int m,n;
int a[100010],b;
ll ans;
int binary(int left,int right,int x)
{
	if(x<=a[left])
	{
		return left;
	}
	if(x>=a[right])
	{
		return right;
	}
	int mid;
	while(left<right)
	{
		mid=(left+right)>>1;
		if(a[mid]>=x)
		{
			right=mid;
		}
		else
		{
			left=mid+1;
		}
	}
	if(n==1||left==1)
	{
		return 1;
	}
	else
	{
		if(abs(a[left]-x)>abs(a[left-1]-x))
		{
			return left-1;
		}
		else
		{
			return left;
		}
	}
}
int main()
{
	std::cin>>m>>n;
	for(int i=1;i<=m;i++)
	{
		std::cin>>a[i];
	}
	sort(a+1,a+m+1);
	for(int i=1;i<=n;i++)
	{
		std::cin>>b;
		ans+=abs(a[binary(1,m,b)]-b);
	}
	std::cout<<ans;
	return 0;
}
