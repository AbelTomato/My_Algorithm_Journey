#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int l,n,k;
int a[100010];
bool check(int x)
{
	int cnt=0;
	int pre=0;
	int i=1;
	while(i<=n+1)
	{
		if(a[i]-pre>x)
		{
			cnt++;
			pre+=x;
			if(cnt>k)
			{
				return false;
			}
		}
		else if(a[i]-pre==x)
		{
			pre=a[i];
		}
		else
		{
			pre=a[i];
			i++;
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
		if(left==right-1)
		{
			if(check(right))
			{
				return right;
			}
		}
		if(check(mid))
		{
			right=mid-1;
		}
		else
		{
			left=mid;
		}
	}
	if(check(left+1))
	{
		return left+1;
	}
	return left;
}
int main()
{
	std::cin>>l>>n>>k;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a[i];
	}
	a[n+1]=l;
	std::cout<<binary(0,l);
	return 0;
}
