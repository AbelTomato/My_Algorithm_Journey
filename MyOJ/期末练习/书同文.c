#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 10010

typedef struct pair
{
	int a,b;
}pair;

pair p[maxn];
int n;

int main()
{
	scanf("%d",&n);
	int i;
	for(i=1;i<=n;i++)
		scanf("%d%d",&p[i].a,&p[i].b);
	for(i=n;i>=1;i--)
	{
		printf("%d %d",p[i].a,p[i].b);
		if(i>1)
			printf(" ");
	}
	
	return 0;
}

