#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 30

int n;
int diff[maxn];
int l,r;

int main()
{
	scanf("%d",&n);
	int i;
	
	for(i=1;i<=n;i++)
	{
		scanf("%d%d",&l,&r);
		diff[l]++;
		diff[r]--;
	}
	
	int max_val=0,cur=0;
	for(i=0;i<=23;i++)
	{
		cur+=diff[i];
		max_val=(max_val<cur ? cur : max_val);
	}
	
	printf("%d",max_val);
	
	return 0;
}

