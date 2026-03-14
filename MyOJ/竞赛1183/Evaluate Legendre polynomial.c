#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 100010

double p[maxn];
int n;
double x;

int main()
{
	while(scanf("%d%lf",&n,&x)!=EOF)
	{
		p[0]=1,p[1]=x;
		int i;
		for(i=2;i<=n;i++)
			p[i]=((2*i-1)*x*p[i-1]-(i-1)*p[i-2])/i;
			
		printf("%.2lf\n",p[n]);
	}
	
	return 0;
}

