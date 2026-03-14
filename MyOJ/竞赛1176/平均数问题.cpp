#include <stdio.h>
int main()
{
	double x,y,z;
	while(scanf("%lf%lf%lf",&x,&y,&z)!=EOF)
	{
		printf("%.3lf\n",(x+y+z)/3);
	}
	
	return 0;
}
