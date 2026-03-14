#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

ll x;

int main()
{
	while(scanf("%d",&x)!=EOF)
	{
		if(x>100||x<0)
		{
			printf("Score is error!\n");
			continue;
		}
		
		if(x>=90)
			printf("A");
		else if(x>=80)
			printf("B");
		else if(x>=70)
			printf("C");
		else if(x>=60)
			printf("D");
		else
			printf("E");
			
		printf("\n");
	}
	
	return 0;
}

