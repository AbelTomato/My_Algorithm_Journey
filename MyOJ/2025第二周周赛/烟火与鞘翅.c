#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int t;
double x[2],y[2],z[2];

double calc_dis(double x1,double y1,double x2,double y2)
{
	return sqrt((x1-x2)*(x1-x2)+(y1-y2)*(y1-y2));
}

void solve()
{
	scanf("%lf%lf%lf%lf%lf%lf",&x[0],&y[0],&z[0],&x[1],&y[1],&z[1]);
	double dis=calc_dis(x[0],z[0],x[1],z[1]);
	double tim=dis/45;
	int ans1=ceil(dis/1000*7);
	int ans2=ceil(tim/432);
	
//	printf("%lf %lf\n",dis,tim);
	printf("%d %d\n",ans2,ans1);
}

int main()
{
	scanf("%d",&t);
	while(t--)
		solve();
		
	return 0;
}

