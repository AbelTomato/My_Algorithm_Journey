#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 100010

int n;
double x[maxn],y[maxn],r[maxn];
int diff[9000010];
const double pi=3.1415926535897;

double calc_dis(double x,double y)
{
	return sqrt(x*x+y*y);
}

int main()
{
	scanf("%d",&n);
	
	int i;
	for(i=1;i<=n;i++)
		scanf("%lf%lf%lf",&x[i],&y[i],&r[i]);
		
	for(i=1;i<=n;i++)
	{
		double dis=calc_dis(x[i],y[i]);
		double angle1=(asin(r[i]/dis)*180.0/pi);
		double angle2=(atan(y[i]/x[i])*180.0/pi);
		
//		printf("%lf\n%lf",angle1,angle2);
		
		ll l=(angle2-angle1)*100000;
		ll r=(angle2+angle1)*100000;
		
		diff[l]++;
		diff[r+1]--;
	}
	
	double cnt=0;
	int cur=0;
	
	for(i=0;i<=9000000;i++)
	{
		cur+=diff[i];
		if(cur==0)
			cnt++;
	}
	
	double ans=cnt/9000000;
	printf("%.3lf",ans);
	
	return 0;
}

