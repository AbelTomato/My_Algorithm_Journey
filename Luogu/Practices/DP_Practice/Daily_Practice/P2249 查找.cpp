#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
ll a,q;
map <ll,int> mp;
ll x[1000010];
int binary_search(int left,int right,ll q)
{
	int mid;
	while(left<right)
	{
		mid=(left+right)/2;
		if(x[mid]<q)
		{
			left=mid+1;
		}
		else
		{
			right=mid;
		}
	}
	if(left<=n&&x[left]==q)
	{
		return left;
	}
	else
	{
		return -1;
	}
}
int ans[100010];
int main()
{
//		Solution1:map查询
//	scanf("%d%d",&n,&m);
//	for(int i=1;i<=n;i++)
//	{
//		scanf("%lld",&a);
//		if(!mp[a])
//		{
//			mp[a]=i;
//		}
//	}
//	for(int i=1;i<=m;i++)
//	{
//		scanf("%lld",&q);
//		if(mp[q])
//		{
//			printf("%d ",mp[q]);
//		}
//		else
//		{
//			printf("-1 ");
//		}
//	}
	
//		Solution2:二分
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&x[i]);
	}
	for(int i=1;i<=m;i++)
	{
		scanf("%lld",&q);
		ans[i]=binary_search(1,n,q);
	}
	for(int i=1;i<=m;i++)
	{
		printf("%d ",ans[i]);
	}
	return 0;
}
