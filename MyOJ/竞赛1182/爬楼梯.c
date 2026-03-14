#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 20

int n;
int f[maxn];

int main()
{
	f[1]=1;
	f[2]=2;
	f[3]=4;
	int i;
	for(i=4;i<=10;i++)
		f[i]=f[i-3]+f[i-2]+f[i-1];
		
	while(scanf("%d",&n)!=EOF)
		printf("%d\n",f[n]);
		
	return 0;
}

