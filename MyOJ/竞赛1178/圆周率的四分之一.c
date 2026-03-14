#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
int main()
{
	double eps=1e-6;
	double res=0;
	double i,j;
	
	for(i=1,j=1;;i+=2,j*=-1)
	{
		double cur=j*(1.0/i);
		if(fabs(cur)<eps)
			break;
		res+=cur;
	}
	
	printf("%.6lf",res);
	
	return 0;
}

