#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int a;

int main()
{
	while(scanf("%d",&a)!=EOF)
	{
		if(a==0)
			break;
			
		printf("%d\n",a&(-a));
	}
	
	return 0;
}

