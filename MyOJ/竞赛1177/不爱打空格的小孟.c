#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
int main()
{
	const int maxn=20;
	char a[maxn];
	
	while(scanf("%s",a)!=EOF)
	{
		int i;
		
		for(i=0;i<3;i++)
		{
			printf("%c",a[i]);
		}
		
		printf(" ");
		
		for(i=3;i<5;i++)
		{
			printf("%c",a[i]);
		}
		
		printf(" ");
		
		for(i=5;i<10;i++)
		{
			printf("%c",a[i]);
		}
		
		printf("\n");
	}
	
	return 0;
}

