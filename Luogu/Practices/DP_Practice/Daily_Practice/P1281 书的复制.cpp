#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int m,k;
ll a[510];
ll sum,maxn;
ll ans[1010];
ll mem[1010];
int len;
int total;
bool check(ll t)
{
	ll cnt=0;
	len=0;
	int r=m,l;
	for(int i=m;i>=1;i--)
	{
		cnt+=a[i];
		if(cnt>t)
		{
			cnt=a[i];
			l=i+1;
			mem[++len]=l;
			mem[++len]=r;
			r=i;
			if(len/2>k)
			{
				return false;
			}
		}
	}
	mem[++len]=1;
	mem[++len]=r;
	if(len/2>k)
	{
		return false;
	}
	return true;
}
void binary(ll left,ll right)
{
	ll mid;
	mid=left+(right-left)/2;
	if(check(mid))
	{
		right=mid;
		total=len;
		for(int i=1;i<=len;i++)
		{
			ans[i]=mem[i];
		}
	}
	else
	{
		left=mid+1;
	}
	while(left<right)
	{
		mid=left+(right-left)/2;
		if(check(mid))
		{
			right=mid;
			total=len;
			for(int i=1;i<=len;i++)
			{
				ans[i]=mem[i];
			}
		}
		else
		{
			left=mid+1;
		}
	}
}
int main()
{
	std::cin>>m>>k;
	for(int i=1;i<=m;i++)
	{
		std::cin>>a[i];
		maxn=max(maxn,a[i]);
		sum+=a[i];
	}
	if(k==1)
	{
		std::cout<<1<<" "<<m;
		return 0;
	}
	binary(maxn,sum);
	for(int i=total;i>=2;i-=2)
	{
		std::cout<<ans[i-1]<<" "<<ans[i]<<endl;
	}
	return 0;
}
