#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

const double eps=1e-6;
double a,b,c,d;

double calc(double x)
{
	return (a*x*x*x+b*x*x+c*x+d);
}

double binary(double left,double right,int type)
{
	double mid;
	
	while(right-left>=eps)
	{
		mid=(left+right)/2;
		
		if(calc(mid)>=eps)
		{
			if(type==1)
				right=mid;
			else
				left=mid;
		}
		else
		{
			if(type==1)
				left=mid;
			else
				right=mid;
		}
	}
	
	return (left+right)/2;
}

int main()
{
	scanf("%lf%lf%lf%lf",&a,&b,&c,&d);
	double i;
	int cnt=0;
	for(i=-100;i<100;i++)
	{
		double val1=calc(i),val2=calc(i+1);
		double ans;
		if(fabs(val1)<=eps&&fabs(val2)<=eps)
		{
			cnt+=2;
			printf("%.2lf %.2lf",i,i+1);
			if(cnt<3)
				printf(" ");
			i++;
		}
		else
		{
			if(fabs(val1)<=eps)
			{
				cnt++;
				printf("%.2lf",i);
				if(cnt<3)
					printf(" ");
			}
			else if(fabs(val2)<=eps)
			{
				cnt++;
				printf("%.2lf",i+1);
				i++;
				if(cnt<3)
					printf(" ");
			}
			else if(val1*val2<=-eps)
			{
				double ans;
				if(val1<=-eps&&val2>=eps)
					ans=binary(i,i+1,1);
				else
					ans=binary(i,i+1,2);
					
				cnt++;
				printf("%.2lf",ans);
				if(cnt<3)
					printf(" ");
			}
		}
	}
	
	return 0;
}

