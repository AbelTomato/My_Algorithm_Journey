#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 10010

ll a[maxn];
int n;

int cmp(const void* a,const void* b)
{
	return *(int*)a-*(int*)b;
}

int main()
{
	scanf("%d",&n);
	int i;
	for(i=1;i<=n;i++)
		scanf("%lld",&a[i]);
		
	if(n<3)
	{
		printf("0");
		return 0;
	}
		
	qsort(a+1,n,sizeof(ll),cmp);
	
	ll ans=-1e18;
	
	for(i=2;i<n;i++)
	{
		ll cur=a[i]+a[i-1]-a[i+1];
		ans=(ans<cur ? cur : ans);
	}
	
	printf("%lld",ans);
	
	return 0;
}

