#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 100010

int n; 
typedef struct Knight
{
	int id;
	int point;
}Knight;

Knight k[maxn];

int cmp(const void* a,const void* b)
{
	Knight *k1=(Knight*)a,*k2=(Knight*)b;
	return k2->point-k1->point;
}

int main()
{
	scanf("%d",&n);
	int i;
	for(i=0;i<n;i++)
	{
		scanf("%d",&k[i].point);
		k[i].id=i;
	}
	
	qsort(k,n,sizeof(Knight),cmp);
	
	printf("%d",k[2].id);
	
	return 0;
}

