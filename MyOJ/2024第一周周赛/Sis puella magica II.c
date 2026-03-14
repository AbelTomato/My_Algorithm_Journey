#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define max_len 20

int n;
char R[max_len],K[max_len],F[max_len];
const double eps=1e-7;

inline double transform(char* str)
{
	double b=0,c=0;
	int i;
	for(i=0;i<6;i++)
		b+=(str[i]-'0')*pow(2,5-i);
	for(i=6;i<10;i++)
		c+=(str[i]-'0')*pow(2,9-i);
		
	double z=b-32,y=c/16;
	double x=(1+y)*pow(2,z);
	
	return x;
}

void solve()
{
	scanf("%s%s%s",R,K,F);
	double r=transform(R);
	double k=transform(K);
	double f=transform(F);
	double t=r/k;
	
//	printf("%lf %lf %lf %lf\n",r,k,t,f);
	
	if(t>=f)
		printf("1\n");
	else
		printf("0\n");
}

int main()
{
	scanf("%d",&n);
	while(n--)
		solve();
		
	return 0;
}

