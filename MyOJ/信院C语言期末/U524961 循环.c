#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

ll n,l;
const ll limit=1<<31-1;
int mem[110];

int main()
{
	scanf("%lld%lld",&n,&l);
	ll mod=(l==1 ? 10 : 100);
	mem[n%mod]=1;
	bool is_exist=true;
	int i,j;
	
	ll k=n;
	
	for(i=2;;i++)
	{
		k*=n;
		if(k>limit)
		{
			is_exist=false;
			break;
		}
		
		if(mem[k%mod])
		{
			int cnt=i-mem[k%mod];
			ll cur=k%mod;
			printf("%d\n",cnt);
			for(j=1;j<=cnt;j++)
			{
				if(cur<10&&l==2)
					printf("0");
				printf("%lld",cur);
				if(j<cnt)
					printf(" ");
				cur=(cur*n)%mod;
			}
			break;
		}
		
		mem[k%mod]=i;
	}
	
	if(!is_exist)
		printf("-1");
	
	return 0;
}

