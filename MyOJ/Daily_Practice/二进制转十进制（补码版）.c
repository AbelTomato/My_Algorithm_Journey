#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define maxn 40

char s[maxn];

ll quick_pow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1)
		{
			res*=a;
		}
		a*=a;
		b>>=1;
	}
	
	return res;
}

int main()
{
	while(scanf("%s",s)!=EOF)
	{
		int len=strlen(s);
		int i;
		ll ans=0;
		
		for(i=0;i<len;i++)
		{
			ans+=quick_pow(2,len-i-1)*(s[i]-'0');
		}
		
		if(s[0]=='1')
		{
			ans-=quick_pow(2,32);
		}
		
		printf("%d\n",ans);
	}
	
	return 0;
}

