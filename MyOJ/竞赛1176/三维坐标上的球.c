#include <stdio.h>
#include <stdbool.h>
#include <math.h>
int main()
{
	double r;
	double angle_1,angle_2;
	const double pi=3.1415926536;
	
	while(scanf("%lf%lf%lf",&r,&angle_1,&angle_2)!=EOF)
	{
		angle_1=angle_1/180.0*pi;
		angle_2=angle_2/180.0*pi;
		
		double sin1=sin(angle_1);
		double sin2=sin(angle_2);
		double cos1=cos(angle_1);
		double cos2=cos(angle_2);
		
		double x=r*sin1*cos2;
		double y=r*sin1*sin2;
		double z=r*cos1;
		
		printf("x = %.10lf y = %.10lf z = %.10lf\n",x,y,z);
	}
	
	return 0;
}

