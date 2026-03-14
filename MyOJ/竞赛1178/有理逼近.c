#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

double p,n;

int gcd(int a,int b)
{
	if(a<b)
	{
		int temp=a;
		a=b;
		b=temp;
	}
	
	while(1)
	{
		int mod=a%b;
		if(mod==0)
			return b;
			
		a=b,b=mod;
	}
}

int main()
{
	while(scanf("%lf%lf",&p,&n)!=EOF)
	{
		int i,j,k;
		for(i=1;;i++)
		{
			if(i*i<p&&(i+1)*(i+1)>p)
			{
				k=i;
				break;
			}
		}
		
		int x=k,y=1,u=k+1,v=1;
		
		for(i=k;i<=n;i++)
		{
			int l=i/(k+1),r=i/k;
			for(j=l;j<=r;j++)
			{
				if(i*i<p*j*j&&i*y>j*x)
					x=i,y=j;
				if(i*i>p*j*j&&i*v<j*u)
					u=i,v=j;
			}
		}
				
		int g1=gcd(x,y);
		x/=g1,y/=g1;
		int g2=gcd(u,v);
		u/=g2,v/=g2;
		
		printf("%d/%d %d/%d\n",x,y,u,v);
	}
	
	return 0;
}

