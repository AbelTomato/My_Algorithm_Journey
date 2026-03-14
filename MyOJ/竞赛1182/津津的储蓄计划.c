#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 20

int cost[maxn];

int main()
{
	int i;
	for(i=1;i<=12;i++)
		scanf("%d",&cost[i]);
		
	int rest=0,storage=0;
	for(i=1;i<=12;i++)
	{
		int esti=rest+300-cost[i];
		
		if(esti<0)
		{
			printf("-%d",i);
			return 0;
		}
		
		storage+=esti/100*100;
		rest+=300-cost[i];
		rest-=(esti/100*100);
	}
	
	rest+=1.2*storage;
	printf("%d",rest);
	
	return 0;
}

