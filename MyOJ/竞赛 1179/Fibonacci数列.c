#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 15000

int f[maxn+10];

int main()
{
	f[0]=0,f[1]=1,f[2]=1;
	int i;
	for(i=3;i<=maxn;i++)
		f[i]=(f[i-1]+f[i-2])%10000;
		
	int n;
	while(scanf("%d",&n))
	{
		if(n==-1)
			break;
			
		printf("%d\n",f[n%maxn]);
	}
	
	return 0;
}

