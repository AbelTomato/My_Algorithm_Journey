#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

double w[5][5];
double x[5][2];
double b[5][2];

int main()
{
	int i,j;
	for(i=1;i<=3;i++)
		scanf("%lf",&x[i][1]);
	for(i=1;i<=3;i++)
		scanf("%lf",&b[i][1]);
	for(i=1;i<=3;i++)
	{
		for(j=1;j<=3;j++)
			scanf("%lf",&w[i][j]);
	}
	
	for(i=1;i<=3;i++)
	{
		double val=0;
		for(j=1;j<=3;j++)
			val+=w[i][j]*x[j][1];
		val+=b[i][1];
		
		if(val>0)
			printf("%.1lf",val);
		else
			printf("0.0");
		if(i<3)
			printf(" ");
	}
	
	return 0;
}

