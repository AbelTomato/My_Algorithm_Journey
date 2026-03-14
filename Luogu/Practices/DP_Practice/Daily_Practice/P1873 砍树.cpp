#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
ll m;
int h[1000010];
ll sum[1000010];
//int binary1(int left,int right,int now_h)
//{
//	int mid;
//	int ans;
//	while(left<right)
//	{
//		mid=(left+right)/2;
//		if(h[mid]<now_h)
//		{
//			left=mid+1;
//		}
//		else
//		{
//			ans=right;
//			right=mid-1;
//		}
//	}
//	if(ans<=n)
//	{
//		return ans;
//	}
//}
//int binary2(int left,int right)
//{
//	ll mid;
//	int num,wood,i;
//	while(left<=right)
//	{
//		mid=((ll)left+right)/2;
//		//std::cout<<mid<<endl;
//		i=binary1(1,n,mid);
//		if(i==-1)
//		{
//			num=0;
//			wood=0;
//		}
//		else
//		{
//			num=n-i+1;
//			wood=sum[n]-sum[i-1];
//			//std::cout<<num<<" "<<wood<<endl;
//		}
//		if(wood-mid*num>=m)
//		{
//			left=mid+1;
//		}
//		else
//		{
//			right=mid-1;
//		}
//	}
//	return left-1;
//}
bool check(int H)
{
	int cnt=0;
	for(int i=1;i<=n;i++)
	{
		if(h[i]>H)
		{
			cnt+=(h[i]-H);
		}
		if(cnt>=m)
		{
			return true;
		}
	}
	return cnt>=m;
}
ll binary(int left,int right)
{
	int mid;
	while(left<=right)
	{
		mid=(left+right)>>1;
		if(check(mid))
		{
			left=mid+1;
		}
		else
		{
			right=mid-1;
		}
	}
	return left-1;
}
int main()
{
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&h[i]);
	}
	sort(h+1,h+n+1);
//	for(int i=1;i<=n;i++)
//	{
//		sum[i]=sum[i-1]+h[i];
//	}
//	printf("%d",binary2(0,h[n]));
	printf("%lld",binary(0,h[n]));
	return 0;
}
