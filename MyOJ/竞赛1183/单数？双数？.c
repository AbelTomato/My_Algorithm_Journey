#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 1010

int n;
char num[maxn];

int main()
{
	scanf("%d",&n);
	int i;
	for(i=1;i<=n;i++)
	{
		scanf("%s",num);
		int digit=num[strlen(num)-1]-'0';
		
		if(digit%2)
			printf("odd");
		else
			printf("even");
			
		if(i<n)
			printf("\n");
	}
	return 0;
}

