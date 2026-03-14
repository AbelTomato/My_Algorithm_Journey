#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int cmp(const void *a,const void *b)
{
	return *(int *)a-*(int *)b;
}

int main()
{
	int a[5];
	while(scanf("%d%d%d",&a[0],&a[1],&a[2])!=EOF)
	{
		qsort(a,3,sizeof(int),cmp);
		printf("%d\n",a[1]);
	}
	
	return 0;
}

