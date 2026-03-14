#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
const int maxn=110;
int a[maxn];
int dpl[maxn],dpr[maxn];
int ans;

bool check(int x)
{
	int cnt=0;
	bool flag=false;
	int now;
	for(int i=1;i<n;i++)
	{
		if(!flag)
		{
			if(a[i]>=a[i+1])
			{
				cnt++;
			}
			else
			{
				now=a[i+1];
				flag=true;
			}
		}
		else
		{
			if(now<=a[i+1])
			{
				cnt++;
			}
			else
			{
				now=a[i+1];
			}
		}
		if(cnt>x)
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
		mid=((left+right)>>1);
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
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		dpl[i]=1;
		for(int j=1;j<i;j++)
		{
			if(a[j]<a[i])
			{
				dpl[i]=max(dpl[i],dpl[j]+1);
			}
		}
	}
	for(int i=n;i>=1;i--)
	{
		dpr[i]=1;
		for(int j=i+1;j<=n;j++)
		{
			if(a[j]<a[i])
			{
				dpr[i]=max(dpr[i],dpr[j]+1);
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		ans=max(ans,dpl[i]+dpr[i]-1);
	}
	cout<<n-ans;
//	for(int i=2;i<n;i++)
//	{
//		int len1=0,len2=0;
//		int now=a[i];
//		for(int j=i-1;j>=1;j--)
//		{
//			if(a[j]<now)
//			{
//				len1++;
//				now=a[j];
//			}
//			else
//			{
//				break;
//			}
//		}
//		now=a[i];
//		for(int j=i+1;j<=n;j++)
//		{
//			if(a[j]<now)
//			{
//				len2++;
//				now=a[j];
//			}
//			else
//			{
//				break;
//			}
//		}
//		ans=max(ans,len1+len2+1);
//	}
//	cout<<n-ans;
	return 0;
}
