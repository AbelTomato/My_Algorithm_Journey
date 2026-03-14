#include <stdio.h>
#include <stdbool.h>
#include <math.h>
int main()
{
	double x;
	const double dx=0.0000000001;
	
	while(scanf("%lf",&x)!=EOF)
	{
		double res=x+dx;
		res=(res>100) ? 100 : res;
		
		printf("%.10lf\n",res);
	}
	
	return 0;
}

